from functools import partial
import math

import rclpy
from rclpy.node import Node
from rclpy.qos import DurabilityPolicy, QoSProfile
from robot_control.srv import SetSpeed
from sensor_msgs.msg import Range
from std_msgs.msg import Bool, Float32MultiArray, Float64
from utils.srv import Int32


class HardwareBridge(Node):
    def __init__(self):
        super().__init__('hardware_bridge')
        titan = self.declare_parameter('titan', 'titan0').value
        self.encoders = self.create_publisher(Float32MultiArray, 'motor/get_encoder', 10)
        self.samples = [None] * 4
        self.commands = []
        for index in range(4):
            prefix = f'{titan}/m_{index}'
            self.commands.append(self.create_publisher(Float64, prefix + '/cmd', 1))
            self.create_subscription(
                Float64, prefix + '/encoder', partial(self.on_encoder, index), 10)
        self.create_service(SetSpeed, 'motor/set_motor_speed', self.set_speed)

        for joint in ('base', 'arm', 'gripper', 'elbow', 'wrist', 'elevator'):
            name = 'tower' if joint == 'base' else joint
            publisher = self.create_publisher(Float64, name + '/cmd', 1)
            self.create_service(
                Int32, f'servo/{joint}/set_servo_angle', partial(self.set_angle, publisher))

        for sensor in ('sharp_right', 'sharp_left', 'sharp_arm', 'ultrasonic_right', 'ultrasonic_left'):
            target = 'robot/sensor/' + sensor.replace('_', '/') + '/raw'
            self.relay(Range, sensor + '/range', target)
        for end in ('high', 'low'):
            self.relay(Bool, f'limit_{end}/state', f'robot/sensor/limit_switch/{end}/raw')

        # Both main controllers interpret false as stop. Replay the panel's
        # latest state for late-joining volatile subscribers.
        self.panel_state = None
        self.stop_pub = self.create_publisher(Bool, 'robot/button/stop/raw', 1)
        latched = QoSProfile(depth=1, durability=DurabilityPolicy.TRANSIENT_LOCAL)
        self.create_subscription(Bool, '/motors_enabled', self.on_panel, latched)
        self.create_timer(0.1, self.publish_panel)

    def relay(self, message_type, source, target):
        publisher = self.create_publisher(message_type, target, 10)
        self.create_subscription(message_type, source, publisher.publish, 10)

    def on_panel(self, msg):
        self.panel_state = msg
        self.publish_panel()

    def publish_panel(self):
        if self.panel_state is not None:
            self.stop_pub.publish(self.panel_state)

    def on_encoder(self, index, msg):
        # Require a new reading from every channel for each array.
        self.samples[index] = msg.data if abs(msg.data) <= 3.402823466e38 else None
        if None not in self.samples:
            self.encoders.publish(Float32MultiArray(data=self.samples))
            self.samples = [None] * 4

    @staticmethod
    def forward(publisher, value, response):
        response.status = publisher.get_subscription_count() > 0
        if response.status:
            publisher.publish(Float64(data=float(value)))
        return response

    def set_speed(self, request, response):
        if not 0 <= request.motor < len(self.commands) or not math.isfinite(request.speed):
            response.status = False
            return response
        speed = max(-1.0, min(1.0, request.speed))
        return self.forward(self.commands[request.motor], speed, response)

    def set_angle(self, publisher, request, response):
        return self.forward(publisher, request.data, response)


def main(args=None):
    rclpy.init(args=args)
    node = HardwareBridge()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.try_shutdown()

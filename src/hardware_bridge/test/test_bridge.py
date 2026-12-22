from time import monotonic

import rclpy
from rclpy.executors import SingleThreadedExecutor
from robot_control.srv import SetSpeed
from sensor_msgs.msg import Range
from std_msgs.msg import Float32MultiArray, Float64
from utils.srv import Int32

from hardware_bridge.bridge import HardwareBridge


def test_hardware_bridge():
    rclpy.init()
    bridge = HardwareBridge()
    peer = rclpy.create_node('test_hardware')
    executor = SingleThreadedExecutor()
    executor.add_node(bridge)
    executor.add_node(peer)

    def wait(condition):
        deadline = monotonic() + 5
        while not condition():
            assert monotonic() < deadline
            executor.spin_once(timeout_sec=0.05)

    try:
        sources = [peer.create_publisher(Float64, f'titan0/m_{i}/encoder', 10)
                   for i in range(4)]
        frames, speeds, angles, ranges = [], [], [], []
        outputs = [
            peer.create_subscription(Float32MultiArray, 'motor/get_encoder', frames.append, 10),
            peer.create_subscription(Float64, 'titan0/m_2/cmd', speeds.append, 10),
            peer.create_subscription(Float64, 'tower/cmd', angles.append, 10),
            peer.create_subscription(Range, 'robot/sensor/sharp/arm/raw', ranges.append, 10),
        ]
        sharp = peer.create_publisher(Range, 'sharp_arm/range', 10)
        motor = peer.create_client(SetSpeed, 'motor/set_motor_speed')
        servo = peer.create_client(Int32, 'servo/base/set_servo_angle')
        wait(lambda: all(p.get_subscription_count() for p in sources + [sharp]))
        wait(lambda: all(peer.count_publishers(s.topic_name) for s in outputs))
        wait(lambda: motor.service_is_ready() and servo.service_is_ready())
        for i in (3, 1, 0, 2):
            sources[i].publish(Float64(data=i + 0.5))
        wait(lambda: frames)
        assert list(frames[0].data) == [0.5, 1.5, 2.5, 3.5]
        sources[0].publish(Float64(data=8.0))
        wait(lambda: bridge.samples[0] == 8.0)
        assert len(frames) == 1
        sharp.publish(Range(range=0.25))
        wait(lambda: ranges)
        assert ranges[0].range == 0.25
        for index, speed, expected in [(2, -1.5, True), (-1, 0.5, False), (2, float('nan'), False)]:
            future = motor.call_async(SetSpeed.Request(motor=index, speed=speed))
            wait(future.done)
            assert future.result().status == expected
        wait(lambda: speeds)
        assert [msg.data for msg in speeds] == [-1.0]
        future = servo.call_async(Int32.Request(data=45))
        wait(future.done)
        assert future.result().status
        wait(lambda: angles)
        assert angles[0].data == 45.0
    finally:
        executor.shutdown()
        peer.destroy_node()
        bridge.destroy_node()
        rclpy.shutdown()

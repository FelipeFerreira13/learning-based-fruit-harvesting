# Hardware bridge

Run one bridge in the root namespace alongside Studica's control server.
The bridge uses the original ROS service types from `main`. On the machine
running the bridge, source a workspace containing `robot_control` and `utils`
from that branch. This can be the computer running the controllers if the
Studica server runs separately on the same ROS domain.

From the root of the robot checkout, with ROS 2 Humble sourced, you can
prepare a separate main workspace once if needed.

```bash
git worktree add --detach ../harvest-main main
(cd ../harvest-main && colcon build --packages-up-to robot_control)
```

With the main workspace built and its dependencies installed, run

```bash
source ../harvest-main/install/setup.bash
colcon build --packages-select hardware_bridge
source install/local_setup.bash
ros2 run hardware_bridge bridge
```

## Wiring and units

| Studica endpoint | Direction | Main endpoint |
| --- | --- | --- |
| /titan0/m_N/encoder (Float64) | → | /motor/get_encoder (Float32MultiArray) |
| /titan0/m_N/cmd (Float64) | ← | /motor/set_motor_speed (robot_control/srv/SetSpeed) |
| /tower/cmd (Float64) | ← | /servo/base/set_servo_angle (utils/srv/Int32) |
| /J/cmd (Float64) | ← | /servo/J/set_servo_angle for arm, gripper, elbow, wrist, elevator |
| /sharp_POSITION/range (Range) | → | /robot/sensor/sharp/POSITION/raw for left, right, arm |
| /ultrasonic_SIDE/range (Range) | → | /robot/sensor/ultrasonic/SIDE/raw for left, right |
| /limit_END/state (Bool) | → | /robot/sensor/limit_switch/END/raw for high, low |
| /motors_enabled (Bool) | → | /robot/button/stop/raw (false stops motion) |

Keep all four Titan channels in quadrature mode with dist_per_tick set to
1.0 for raw counts. Each array contains the latest samples in motor order
0, 1, 2, 3 and requires a new sample from every channel. A silent channel
halts array publication. Set `--ros-args -p titan:=titan1` for another Titan.
Use open-loop mode for duty commands. Finite speeds are clamped to [-1, 1].
Servo values pass through in degrees. A successful service response means
the command was published with a matched subscriber. It cannot confirm motion.

The supplied Studica params enable tower, arm and gripper. Verify that tower
drives the base before commanding it. Configure the other devices and their
ports in Studica as needed. The range and limit names above are conventions.
For example, to use a Titan forward limit as the high input after checking
its polarity and enabling limit switches, run

```bash
ros2 run hardware_bridge bridge --ros-args -r limit_high/state:=/titan0/m_0/limit_fwd
```

Enable the Studica control panel for stop feedback. The bridge repeats its
last enable state at 10 Hz for late subscribers and sends nothing before
the first update. It cannot detect panel loss. Keep the hardware stop and
Titan command timeout in place. IMU and gamepad already use /imu and /cmd_vel.

Run the integration test without physical drivers on an unused local domain.

```bash
ROS_LOCALHOST_ONLY=1 ROS_DOMAIN_ID=101 python3 -m pytest -q src/hardware_bridge/test
```

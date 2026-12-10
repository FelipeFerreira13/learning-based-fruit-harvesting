// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_manipulator:msg/GetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__BUILDER_HPP_
#define ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_manipulator/msg/detail/get_servo__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_manipulator
{

namespace msg
{

namespace builder
{

class Init_GetServo_angle
{
public:
  explicit Init_GetServo_angle(::robot_manipulator::msg::GetServo & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::msg::GetServo angle(::robot_manipulator::msg::GetServo::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::msg::GetServo msg_;
};

class Init_GetServo_servo
{
public:
  Init_GetServo_servo()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetServo_angle servo(::robot_manipulator::msg::GetServo::_servo_type arg)
  {
    msg_.servo = std::move(arg);
    return Init_GetServo_angle(msg_);
  }

private:
  ::robot_manipulator::msg::GetServo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::msg::GetServo>()
{
  return robot_manipulator::msg::builder::Init_GetServo_servo();
}

}  // namespace robot_manipulator

#endif  // ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__BUILDER_HPP_

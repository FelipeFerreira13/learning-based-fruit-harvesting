// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_manipulator:srv/SetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__BUILDER_HPP_
#define ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_manipulator/srv/detail/set_servo__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_manipulator
{

namespace srv
{

namespace builder
{

class Init_SetServo_Request_servo
{
public:
  explicit Init_SetServo_Request_servo(::robot_manipulator::srv::SetServo_Request & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::srv::SetServo_Request servo(::robot_manipulator::srv::SetServo_Request::_servo_type arg)
  {
    msg_.servo = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::srv::SetServo_Request msg_;
};

class Init_SetServo_Request_angle
{
public:
  Init_SetServo_Request_angle()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetServo_Request_servo angle(::robot_manipulator::srv::SetServo_Request::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return Init_SetServo_Request_servo(msg_);
  }

private:
  ::robot_manipulator::srv::SetServo_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::srv::SetServo_Request>()
{
  return robot_manipulator::srv::builder::Init_SetServo_Request_angle();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace srv
{

namespace builder
{

class Init_SetServo_Response_status
{
public:
  Init_SetServo_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_manipulator::srv::SetServo_Response status(::robot_manipulator::srv::SetServo_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::srv::SetServo_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::srv::SetServo_Response>()
{
  return robot_manipulator::srv::builder::Init_SetServo_Response_status();
}

}  // namespace robot_manipulator

#endif  // ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__BUILDER_HPP_

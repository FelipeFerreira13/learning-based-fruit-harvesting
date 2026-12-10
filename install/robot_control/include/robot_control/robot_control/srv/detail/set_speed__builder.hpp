// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_control:srv/SetSpeed.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__BUILDER_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_control/srv/detail/set_speed__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_control
{

namespace srv
{

namespace builder
{

class Init_SetSpeed_Request_speed
{
public:
  explicit Init_SetSpeed_Request_speed(::robot_control::srv::SetSpeed_Request & msg)
  : msg_(msg)
  {}
  ::robot_control::srv::SetSpeed_Request speed(::robot_control::srv::SetSpeed_Request::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::srv::SetSpeed_Request msg_;
};

class Init_SetSpeed_Request_motor
{
public:
  Init_SetSpeed_Request_motor()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetSpeed_Request_speed motor(::robot_control::srv::SetSpeed_Request::_motor_type arg)
  {
    msg_.motor = std::move(arg);
    return Init_SetSpeed_Request_speed(msg_);
  }

private:
  ::robot_control::srv::SetSpeed_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::SetSpeed_Request>()
{
  return robot_control::srv::builder::Init_SetSpeed_Request_motor();
}

}  // namespace robot_control


namespace robot_control
{

namespace srv
{

namespace builder
{

class Init_SetSpeed_Response_status
{
public:
  Init_SetSpeed_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_control::srv::SetSpeed_Response status(::robot_control::srv::SetSpeed_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::srv::SetSpeed_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::SetSpeed_Response>()
{
  return robot_control::srv::builder::Init_SetSpeed_Response_status();
}

}  // namespace robot_control

#endif  // ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__BUILDER_HPP_

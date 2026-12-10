// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_control:srv/GetEncoder.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__BUILDER_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_control/srv/detail/get_encoder__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_control
{

namespace srv
{

namespace builder
{

class Init_GetEncoder_Request_motor
{
public:
  Init_GetEncoder_Request_motor()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_control::srv::GetEncoder_Request motor(::robot_control::srv::GetEncoder_Request::_motor_type arg)
  {
    msg_.motor = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::srv::GetEncoder_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::GetEncoder_Request>()
{
  return robot_control::srv::builder::Init_GetEncoder_Request_motor();
}

}  // namespace robot_control


namespace robot_control
{

namespace srv
{

namespace builder
{

class Init_GetEncoder_Response_encoder
{
public:
  Init_GetEncoder_Response_encoder()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_control::srv::GetEncoder_Response encoder(::robot_control::srv::GetEncoder_Response::_encoder_type arg)
  {
    msg_.encoder = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::srv::GetEncoder_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::GetEncoder_Response>()
{
  return robot_control::srv::builder::Init_GetEncoder_Response_encoder();
}

}  // namespace robot_control

#endif  // ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__BUILDER_HPP_

// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_localization:srv/GetAngle.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__SRV__DETAIL__GET_ANGLE__BUILDER_HPP_
#define ROBOT_LOCALIZATION__SRV__DETAIL__GET_ANGLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_localization/srv/detail/get_angle__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_GetAngle_Request_angle
{
public:
  Init_GetAngle_Request_angle()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::srv::GetAngle_Request angle(::robot_localization::srv::GetAngle_Request::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::GetAngle_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::GetAngle_Request>()
{
  return robot_localization::srv::builder::Init_GetAngle_Request_angle();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_GetAngle_Response_angle
{
public:
  Init_GetAngle_Response_angle()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::srv::GetAngle_Response angle(::robot_localization::srv::GetAngle_Response::_angle_type arg)
  {
    msg_.angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::GetAngle_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::GetAngle_Response>()
{
  return robot_localization::srv::builder::Init_GetAngle_Response_angle();
}

}  // namespace robot_localization

#endif  // ROBOT_LOCALIZATION__SRV__DETAIL__GET_ANGLE__BUILDER_HPP_

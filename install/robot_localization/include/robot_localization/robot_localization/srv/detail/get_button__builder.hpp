// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_localization:srv/GetButton.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__SRV__DETAIL__GET_BUTTON__BUILDER_HPP_
#define ROBOT_LOCALIZATION__SRV__DETAIL__GET_BUTTON__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_localization/srv/detail/get_button__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_GetButton_Request_value
{
public:
  Init_GetButton_Request_value()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::srv::GetButton_Request value(::robot_localization::srv::GetButton_Request::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::GetButton_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::GetButton_Request>()
{
  return robot_localization::srv::builder::Init_GetButton_Request_value();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_GetButton_Response_result
{
public:
  Init_GetButton_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::srv::GetButton_Response result(::robot_localization::srv::GetButton_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::GetButton_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::GetButton_Response>()
{
  return robot_localization::srv::builder::Init_GetButton_Response_result();
}

}  // namespace robot_localization

#endif  // ROBOT_LOCALIZATION__SRV__DETAIL__GET_BUTTON__BUILDER_HPP_

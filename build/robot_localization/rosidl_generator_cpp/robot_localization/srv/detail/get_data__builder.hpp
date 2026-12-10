// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_localization:srv/GetData.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__SRV__DETAIL__GET_DATA__BUILDER_HPP_
#define ROBOT_LOCALIZATION__SRV__DETAIL__GET_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_localization/srv/detail/get_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_GetData_Request_sensor
{
public:
  Init_GetData_Request_sensor()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::srv::GetData_Request sensor(::robot_localization::srv::GetData_Request::_sensor_type arg)
  {
    msg_.sensor = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::GetData_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::GetData_Request>()
{
  return robot_localization::srv::builder::Init_GetData_Request_sensor();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_GetData_Response_data
{
public:
  Init_GetData_Response_data()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::srv::GetData_Response data(::robot_localization::srv::GetData_Response::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::GetData_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::GetData_Response>()
{
  return robot_localization::srv::builder::Init_GetData_Response_data();
}

}  // namespace robot_localization

#endif  // ROBOT_LOCALIZATION__SRV__DETAIL__GET_DATA__BUILDER_HPP_

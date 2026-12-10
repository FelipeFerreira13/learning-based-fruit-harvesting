// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_localization:srv/SensorDriver.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__SRV__DETAIL__SENSOR_DRIVER__BUILDER_HPP_
#define ROBOT_LOCALIZATION__SRV__DETAIL__SENSOR_DRIVER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_localization/srv/detail/sensor_driver__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_SensorDriver_Request_direction
{
public:
  explicit Init_SensorDriver_Request_direction(::robot_localization::srv::SensorDriver_Request & msg)
  : msg_(msg)
  {}
  ::robot_localization::srv::SensorDriver_Request direction(::robot_localization::srv::SensorDriver_Request::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::SensorDriver_Request msg_;
};

class Init_SensorDriver_Request_dist
{
public:
  Init_SensorDriver_Request_dist()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorDriver_Request_direction dist(::robot_localization::srv::SensorDriver_Request::_dist_type arg)
  {
    msg_.dist = std::move(arg);
    return Init_SensorDriver_Request_direction(msg_);
  }

private:
  ::robot_localization::srv::SensorDriver_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::SensorDriver_Request>()
{
  return robot_localization::srv::builder::Init_SensorDriver_Request_dist();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace srv
{

namespace builder
{

class Init_SensorDriver_Response_status
{
public:
  Init_SensorDriver_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::srv::SensorDriver_Response status(::robot_localization::srv::SensorDriver_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::srv::SensorDriver_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::srv::SensorDriver_Response>()
{
  return robot_localization::srv::builder::Init_SensorDriver_Response_status();
}

}  // namespace robot_localization

#endif  // ROBOT_LOCALIZATION__SRV__DETAIL__SENSOR_DRIVER__BUILDER_HPP_

// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_control:srv/Pid.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__PID__BUILDER_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__PID__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_control/srv/detail/pid__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_control
{

namespace srv
{

namespace builder
{

class Init_Pid_Request_i_min
{
public:
  explicit Init_Pid_Request_i_min(::robot_control::srv::Pid_Request & msg)
  : msg_(msg)
  {}
  ::robot_control::srv::Pid_Request i_min(::robot_control::srv::Pid_Request::_i_min_type arg)
  {
    msg_.i_min = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::srv::Pid_Request msg_;
};

class Init_Pid_Request_i_max
{
public:
  explicit Init_Pid_Request_i_max(::robot_control::srv::Pid_Request & msg)
  : msg_(msg)
  {}
  Init_Pid_Request_i_min i_max(::robot_control::srv::Pid_Request::_i_max_type arg)
  {
    msg_.i_max = std::move(arg);
    return Init_Pid_Request_i_min(msg_);
  }

private:
  ::robot_control::srv::Pid_Request msg_;
};

class Init_Pid_Request_d
{
public:
  explicit Init_Pid_Request_d(::robot_control::srv::Pid_Request & msg)
  : msg_(msg)
  {}
  Init_Pid_Request_i_max d(::robot_control::srv::Pid_Request::_d_type arg)
  {
    msg_.d = std::move(arg);
    return Init_Pid_Request_i_max(msg_);
  }

private:
  ::robot_control::srv::Pid_Request msg_;
};

class Init_Pid_Request_i
{
public:
  explicit Init_Pid_Request_i(::robot_control::srv::Pid_Request & msg)
  : msg_(msg)
  {}
  Init_Pid_Request_d i(::robot_control::srv::Pid_Request::_i_type arg)
  {
    msg_.i = std::move(arg);
    return Init_Pid_Request_d(msg_);
  }

private:
  ::robot_control::srv::Pid_Request msg_;
};

class Init_Pid_Request_p
{
public:
  Init_Pid_Request_p()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Pid_Request_i p(::robot_control::srv::Pid_Request::_p_type arg)
  {
    msg_.p = std::move(arg);
    return Init_Pid_Request_i(msg_);
  }

private:
  ::robot_control::srv::Pid_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::Pid_Request>()
{
  return robot_control::srv::builder::Init_Pid_Request_p();
}

}  // namespace robot_control


namespace robot_control
{

namespace srv
{

namespace builder
{

class Init_Pid_Response_status
{
public:
  Init_Pid_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_control::srv::Pid_Response status(::robot_control::srv::Pid_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::srv::Pid_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::Pid_Response>()
{
  return robot_control::srv::builder::Init_Pid_Response_status();
}

}  // namespace robot_control

#endif  // ROBOT_CONTROL__SRV__DETAIL__PID__BUILDER_HPP_

// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utils:srv/Pose.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__POSE__BUILDER_HPP_
#define UTILS__SRV__DETAIL__POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utils/srv/detail/pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utils
{

namespace srv
{

namespace builder
{

class Init_Pose_Request_theta
{
public:
  explicit Init_Pose_Request_theta(::utils::srv::Pose_Request & msg)
  : msg_(msg)
  {}
  ::utils::srv::Pose_Request theta(::utils::srv::Pose_Request::_theta_type arg)
  {
    msg_.theta = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utils::srv::Pose_Request msg_;
};

class Init_Pose_Request_y
{
public:
  explicit Init_Pose_Request_y(::utils::srv::Pose_Request & msg)
  : msg_(msg)
  {}
  Init_Pose_Request_theta y(::utils::srv::Pose_Request::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_Pose_Request_theta(msg_);
  }

private:
  ::utils::srv::Pose_Request msg_;
};

class Init_Pose_Request_x
{
public:
  Init_Pose_Request_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Pose_Request_y x(::utils::srv::Pose_Request::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Pose_Request_y(msg_);
  }

private:
  ::utils::srv::Pose_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::utils::srv::Pose_Request>()
{
  return utils::srv::builder::Init_Pose_Request_x();
}

}  // namespace utils


namespace utils
{

namespace srv
{

namespace builder
{

class Init_Pose_Response_status
{
public:
  Init_Pose_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::utils::srv::Pose_Response status(::utils::srv::Pose_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utils::srv::Pose_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::utils::srv::Pose_Response>()
{
  return utils::srv::builder::Init_Pose_Response_status();
}

}  // namespace utils

#endif  // UTILS__SRV__DETAIL__POSE__BUILDER_HPP_

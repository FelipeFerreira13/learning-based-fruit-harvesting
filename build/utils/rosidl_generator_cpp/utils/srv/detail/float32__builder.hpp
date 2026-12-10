// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from utils:srv/Float32.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__FLOAT32__BUILDER_HPP_
#define UTILS__SRV__DETAIL__FLOAT32__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "utils/srv/detail/float32__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace utils
{

namespace srv
{

namespace builder
{

class Init_Float32_Request_data
{
public:
  Init_Float32_Request_data()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::utils::srv::Float32_Request data(::utils::srv::Float32_Request::_data_type arg)
  {
    msg_.data = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utils::srv::Float32_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::utils::srv::Float32_Request>()
{
  return utils::srv::builder::Init_Float32_Request_data();
}

}  // namespace utils


namespace utils
{

namespace srv
{

namespace builder
{

class Init_Float32_Response_status
{
public:
  Init_Float32_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::utils::srv::Float32_Response status(::utils::srv::Float32_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::utils::srv::Float32_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::utils::srv::Float32_Response>()
{
  return utils::srv::builder::Init_Float32_Response_status();
}

}  // namespace utils

#endif  // UTILS__SRV__DETAIL__FLOAT32__BUILDER_HPP_

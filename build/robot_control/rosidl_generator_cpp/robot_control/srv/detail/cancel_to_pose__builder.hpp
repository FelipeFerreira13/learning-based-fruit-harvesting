// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_control:srv/CancelToPose.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__BUILDER_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_control/srv/detail/cancel_to_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_control
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::CancelToPose_Request>()
{
  return ::robot_control::srv::CancelToPose_Request(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace robot_control


namespace robot_control
{

namespace srv
{

namespace builder
{

class Init_CancelToPose_Response_status
{
public:
  Init_CancelToPose_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_control::srv::CancelToPose_Response status(::robot_control::srv::CancelToPose_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::srv::CancelToPose_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::srv::CancelToPose_Response>()
{
  return robot_control::srv::builder::Init_CancelToPose_Response_status();
}

}  // namespace robot_control

#endif  // ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__BUILDER_HPP_

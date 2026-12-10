// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from robot_manipulator:msg/GetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "robot_manipulator/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "robot_manipulator/msg/detail/get_servo__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace robot_manipulator
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_robot_manipulator
cdr_serialize(
  const robot_manipulator::msg::GetServo & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_robot_manipulator
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  robot_manipulator::msg::GetServo & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_robot_manipulator
get_serialized_size(
  const robot_manipulator::msg::GetServo & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_robot_manipulator
max_serialized_size_GetServo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_robot_manipulator
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, msg, GetServo)();

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

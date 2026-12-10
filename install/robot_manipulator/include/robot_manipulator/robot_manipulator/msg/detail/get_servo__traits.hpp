// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from robot_manipulator:msg/GetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__TRAITS_HPP_
#define ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "robot_manipulator/msg/detail/get_servo__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace robot_manipulator
{

namespace msg
{

inline void to_flow_style_yaml(
  const GetServo & msg,
  std::ostream & out)
{
  out << "{";
  // member: servo
  {
    if (msg.servo.size() == 0) {
      out << "servo: []";
    } else {
      out << "servo: [";
      size_t pending_items = msg.servo.size();
      for (auto item : msg.servo) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: angle
  {
    if (msg.angle.size() == 0) {
      out << "angle: []";
    } else {
      out << "angle: [";
      size_t pending_items = msg.angle.size();
      for (auto item : msg.angle) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetServo & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: servo
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.servo.size() == 0) {
      out << "servo: []\n";
    } else {
      out << "servo:\n";
      for (auto item : msg.servo) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.angle.size() == 0) {
      out << "angle: []\n";
    } else {
      out << "angle:\n";
      for (auto item : msg.angle) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetServo & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace robot_manipulator

namespace rosidl_generator_traits
{

[[deprecated("use robot_manipulator::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_manipulator::msg::GetServo & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_manipulator::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_manipulator::msg::to_yaml() instead")]]
inline std::string to_yaml(const robot_manipulator::msg::GetServo & msg)
{
  return robot_manipulator::msg::to_yaml(msg);
}

template<>
inline const char * data_type<robot_manipulator::msg::GetServo>()
{
  return "robot_manipulator::msg::GetServo";
}

template<>
inline const char * name<robot_manipulator::msg::GetServo>()
{
  return "robot_manipulator/msg/GetServo";
}

template<>
struct has_fixed_size<robot_manipulator::msg::GetServo>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<robot_manipulator::msg::GetServo>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<robot_manipulator::msg::GetServo>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__TRAITS_HPP_

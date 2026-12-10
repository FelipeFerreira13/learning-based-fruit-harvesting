// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from robot_manipulator:srv/SetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__TRAITS_HPP_
#define ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "robot_manipulator/srv/detail/set_servo__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace robot_manipulator
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetServo_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: angle
  {
    out << "angle: ";
    rosidl_generator_traits::value_to_yaml(msg.angle, out);
    out << ", ";
  }

  // member: servo
  {
    out << "servo: ";
    rosidl_generator_traits::value_to_yaml(msg.servo, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetServo_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: angle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "angle: ";
    rosidl_generator_traits::value_to_yaml(msg.angle, out);
    out << "\n";
  }

  // member: servo
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo: ";
    rosidl_generator_traits::value_to_yaml(msg.servo, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetServo_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace robot_manipulator

namespace rosidl_generator_traits
{

[[deprecated("use robot_manipulator::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_manipulator::srv::SetServo_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_manipulator::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_manipulator::srv::to_yaml() instead")]]
inline std::string to_yaml(const robot_manipulator::srv::SetServo_Request & msg)
{
  return robot_manipulator::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robot_manipulator::srv::SetServo_Request>()
{
  return "robot_manipulator::srv::SetServo_Request";
}

template<>
inline const char * name<robot_manipulator::srv::SetServo_Request>()
{
  return "robot_manipulator/srv/SetServo_Request";
}

template<>
struct has_fixed_size<robot_manipulator::srv::SetServo_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<robot_manipulator::srv::SetServo_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<robot_manipulator::srv::SetServo_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace robot_manipulator
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetServo_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetServo_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetServo_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace robot_manipulator

namespace rosidl_generator_traits
{

[[deprecated("use robot_manipulator::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_manipulator::srv::SetServo_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_manipulator::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_manipulator::srv::to_yaml() instead")]]
inline std::string to_yaml(const robot_manipulator::srv::SetServo_Response & msg)
{
  return robot_manipulator::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robot_manipulator::srv::SetServo_Response>()
{
  return "robot_manipulator::srv::SetServo_Response";
}

template<>
inline const char * name<robot_manipulator::srv::SetServo_Response>()
{
  return "robot_manipulator/srv/SetServo_Response";
}

template<>
struct has_fixed_size<robot_manipulator::srv::SetServo_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<robot_manipulator::srv::SetServo_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<robot_manipulator::srv::SetServo_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<robot_manipulator::srv::SetServo>()
{
  return "robot_manipulator::srv::SetServo";
}

template<>
inline const char * name<robot_manipulator::srv::SetServo>()
{
  return "robot_manipulator/srv/SetServo";
}

template<>
struct has_fixed_size<robot_manipulator::srv::SetServo>
  : std::integral_constant<
    bool,
    has_fixed_size<robot_manipulator::srv::SetServo_Request>::value &&
    has_fixed_size<robot_manipulator::srv::SetServo_Response>::value
  >
{
};

template<>
struct has_bounded_size<robot_manipulator::srv::SetServo>
  : std::integral_constant<
    bool,
    has_bounded_size<robot_manipulator::srv::SetServo_Request>::value &&
    has_bounded_size<robot_manipulator::srv::SetServo_Response>::value
  >
{
};

template<>
struct is_service<robot_manipulator::srv::SetServo>
  : std::true_type
{
};

template<>
struct is_service_request<robot_manipulator::srv::SetServo_Request>
  : std::true_type
{
};

template<>
struct is_service_response<robot_manipulator::srv::SetServo_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__TRAITS_HPP_

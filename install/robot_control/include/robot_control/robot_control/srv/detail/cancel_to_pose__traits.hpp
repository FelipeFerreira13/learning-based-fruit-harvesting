// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from robot_control:srv/CancelToPose.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__TRAITS_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "robot_control/srv/detail/cancel_to_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace robot_control
{

namespace srv
{

inline void to_flow_style_yaml(
  const CancelToPose_Request & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CancelToPose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CancelToPose_Request & msg, bool use_flow_style = false)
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

}  // namespace robot_control

namespace rosidl_generator_traits
{

[[deprecated("use robot_control::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_control::srv::CancelToPose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_control::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_control::srv::to_yaml() instead")]]
inline std::string to_yaml(const robot_control::srv::CancelToPose_Request & msg)
{
  return robot_control::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robot_control::srv::CancelToPose_Request>()
{
  return "robot_control::srv::CancelToPose_Request";
}

template<>
inline const char * name<robot_control::srv::CancelToPose_Request>()
{
  return "robot_control/srv/CancelToPose_Request";
}

template<>
struct has_fixed_size<robot_control::srv::CancelToPose_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<robot_control::srv::CancelToPose_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<robot_control::srv::CancelToPose_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace robot_control
{

namespace srv
{

inline void to_flow_style_yaml(
  const CancelToPose_Response & msg,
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
  const CancelToPose_Response & msg,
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

inline std::string to_yaml(const CancelToPose_Response & msg, bool use_flow_style = false)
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

}  // namespace robot_control

namespace rosidl_generator_traits
{

[[deprecated("use robot_control::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_control::srv::CancelToPose_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_control::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_control::srv::to_yaml() instead")]]
inline std::string to_yaml(const robot_control::srv::CancelToPose_Response & msg)
{
  return robot_control::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robot_control::srv::CancelToPose_Response>()
{
  return "robot_control::srv::CancelToPose_Response";
}

template<>
inline const char * name<robot_control::srv::CancelToPose_Response>()
{
  return "robot_control/srv/CancelToPose_Response";
}

template<>
struct has_fixed_size<robot_control::srv::CancelToPose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<robot_control::srv::CancelToPose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<robot_control::srv::CancelToPose_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<robot_control::srv::CancelToPose>()
{
  return "robot_control::srv::CancelToPose";
}

template<>
inline const char * name<robot_control::srv::CancelToPose>()
{
  return "robot_control/srv/CancelToPose";
}

template<>
struct has_fixed_size<robot_control::srv::CancelToPose>
  : std::integral_constant<
    bool,
    has_fixed_size<robot_control::srv::CancelToPose_Request>::value &&
    has_fixed_size<robot_control::srv::CancelToPose_Response>::value
  >
{
};

template<>
struct has_bounded_size<robot_control::srv::CancelToPose>
  : std::integral_constant<
    bool,
    has_bounded_size<robot_control::srv::CancelToPose_Request>::value &&
    has_bounded_size<robot_control::srv::CancelToPose_Response>::value
  >
{
};

template<>
struct is_service<robot_control::srv::CancelToPose>
  : std::true_type
{
};

template<>
struct is_service_request<robot_control::srv::CancelToPose_Request>
  : std::true_type
{
};

template<>
struct is_service_response<robot_control::srv::CancelToPose_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ROBOT_CONTROL__SRV__DETAIL__CANCEL_TO_POSE__TRAITS_HPP_

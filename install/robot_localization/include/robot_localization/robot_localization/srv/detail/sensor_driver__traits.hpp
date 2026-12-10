// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from robot_localization:srv/SensorDriver.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__SRV__DETAIL__SENSOR_DRIVER__TRAITS_HPP_
#define ROBOT_LOCALIZATION__SRV__DETAIL__SENSOR_DRIVER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "robot_localization/srv/detail/sensor_driver__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace robot_localization
{

namespace srv
{

inline void to_flow_style_yaml(
  const SensorDriver_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: dist
  {
    out << "dist: ";
    rosidl_generator_traits::value_to_yaml(msg.dist, out);
    out << ", ";
  }

  // member: direction
  {
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorDriver_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: dist
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dist: ";
    rosidl_generator_traits::value_to_yaml(msg.dist, out);
    out << "\n";
  }

  // member: direction
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "direction: ";
    rosidl_generator_traits::value_to_yaml(msg.direction, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorDriver_Request & msg, bool use_flow_style = false)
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

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::srv::SensorDriver_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::srv::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::srv::SensorDriver_Request & msg)
{
  return robot_localization::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::srv::SensorDriver_Request>()
{
  return "robot_localization::srv::SensorDriver_Request";
}

template<>
inline const char * name<robot_localization::srv::SensorDriver_Request>()
{
  return "robot_localization/srv/SensorDriver_Request";
}

template<>
struct has_fixed_size<robot_localization::srv::SensorDriver_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<robot_localization::srv::SensorDriver_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<robot_localization::srv::SensorDriver_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace robot_localization
{

namespace srv
{

inline void to_flow_style_yaml(
  const SensorDriver_Response & msg,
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
  const SensorDriver_Response & msg,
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

inline std::string to_yaml(const SensorDriver_Response & msg, bool use_flow_style = false)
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

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::srv::SensorDriver_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::srv::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::srv::SensorDriver_Response & msg)
{
  return robot_localization::srv::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::srv::SensorDriver_Response>()
{
  return "robot_localization::srv::SensorDriver_Response";
}

template<>
inline const char * name<robot_localization::srv::SensorDriver_Response>()
{
  return "robot_localization/srv/SensorDriver_Response";
}

template<>
struct has_fixed_size<robot_localization::srv::SensorDriver_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<robot_localization::srv::SensorDriver_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<robot_localization::srv::SensorDriver_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<robot_localization::srv::SensorDriver>()
{
  return "robot_localization::srv::SensorDriver";
}

template<>
inline const char * name<robot_localization::srv::SensorDriver>()
{
  return "robot_localization/srv/SensorDriver";
}

template<>
struct has_fixed_size<robot_localization::srv::SensorDriver>
  : std::integral_constant<
    bool,
    has_fixed_size<robot_localization::srv::SensorDriver_Request>::value &&
    has_fixed_size<robot_localization::srv::SensorDriver_Response>::value
  >
{
};

template<>
struct has_bounded_size<robot_localization::srv::SensorDriver>
  : std::integral_constant<
    bool,
    has_bounded_size<robot_localization::srv::SensorDriver_Request>::value &&
    has_bounded_size<robot_localization::srv::SensorDriver_Response>::value
  >
{
};

template<>
struct is_service<robot_localization::srv::SensorDriver>
  : std::true_type
{
};

template<>
struct is_service_request<robot_localization::srv::SensorDriver_Request>
  : std::true_type
{
};

template<>
struct is_service_response<robot_localization::srv::SensorDriver_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ROBOT_LOCALIZATION__SRV__DETAIL__SENSOR_DRIVER__TRAITS_HPP_

// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utils:srv/Pose.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__POSE__TRAITS_HPP_
#define UTILS__SRV__DETAIL__POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utils/srv/detail/pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utils
{

namespace srv
{

inline void to_flow_style_yaml(
  const Pose_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: theta
  {
    out << "theta: ";
    rosidl_generator_traits::value_to_yaml(msg.theta, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Pose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: theta
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "theta: ";
    rosidl_generator_traits::value_to_yaml(msg.theta, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Pose_Request & msg, bool use_flow_style = false)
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

}  // namespace utils

namespace rosidl_generator_traits
{

[[deprecated("use utils::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const utils::srv::Pose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  utils::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utils::srv::to_yaml() instead")]]
inline std::string to_yaml(const utils::srv::Pose_Request & msg)
{
  return utils::srv::to_yaml(msg);
}

template<>
inline const char * data_type<utils::srv::Pose_Request>()
{
  return "utils::srv::Pose_Request";
}

template<>
inline const char * name<utils::srv::Pose_Request>()
{
  return "utils/srv/Pose_Request";
}

template<>
struct has_fixed_size<utils::srv::Pose_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utils::srv::Pose_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utils::srv::Pose_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace utils
{

namespace srv
{

inline void to_flow_style_yaml(
  const Pose_Response & msg,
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
  const Pose_Response & msg,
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

inline std::string to_yaml(const Pose_Response & msg, bool use_flow_style = false)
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

}  // namespace utils

namespace rosidl_generator_traits
{

[[deprecated("use utils::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const utils::srv::Pose_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  utils::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utils::srv::to_yaml() instead")]]
inline std::string to_yaml(const utils::srv::Pose_Response & msg)
{
  return utils::srv::to_yaml(msg);
}

template<>
inline const char * data_type<utils::srv::Pose_Response>()
{
  return "utils::srv::Pose_Response";
}

template<>
inline const char * name<utils::srv::Pose_Response>()
{
  return "utils/srv/Pose_Response";
}

template<>
struct has_fixed_size<utils::srv::Pose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utils::srv::Pose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utils::srv::Pose_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<utils::srv::Pose>()
{
  return "utils::srv::Pose";
}

template<>
inline const char * name<utils::srv::Pose>()
{
  return "utils/srv/Pose";
}

template<>
struct has_fixed_size<utils::srv::Pose>
  : std::integral_constant<
    bool,
    has_fixed_size<utils::srv::Pose_Request>::value &&
    has_fixed_size<utils::srv::Pose_Response>::value
  >
{
};

template<>
struct has_bounded_size<utils::srv::Pose>
  : std::integral_constant<
    bool,
    has_bounded_size<utils::srv::Pose_Request>::value &&
    has_bounded_size<utils::srv::Pose_Response>::value
  >
{
};

template<>
struct is_service<utils::srv::Pose>
  : std::true_type
{
};

template<>
struct is_service_request<utils::srv::Pose_Request>
  : std::true_type
{
};

template<>
struct is_service_response<utils::srv::Pose_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // UTILS__SRV__DETAIL__POSE__TRAITS_HPP_

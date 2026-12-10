// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from utils:srv/Float32.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__FLOAT32__TRAITS_HPP_
#define UTILS__SRV__DETAIL__FLOAT32__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "utils/srv/detail/float32__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace utils
{

namespace srv
{

inline void to_flow_style_yaml(
  const Float32_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: data
  {
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Float32_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Float32_Request & msg, bool use_flow_style = false)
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
  const utils::srv::Float32_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  utils::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utils::srv::to_yaml() instead")]]
inline std::string to_yaml(const utils::srv::Float32_Request & msg)
{
  return utils::srv::to_yaml(msg);
}

template<>
inline const char * data_type<utils::srv::Float32_Request>()
{
  return "utils::srv::Float32_Request";
}

template<>
inline const char * name<utils::srv::Float32_Request>()
{
  return "utils/srv/Float32_Request";
}

template<>
struct has_fixed_size<utils::srv::Float32_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utils::srv::Float32_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utils::srv::Float32_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace utils
{

namespace srv
{

inline void to_flow_style_yaml(
  const Float32_Response & msg,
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
  const Float32_Response & msg,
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

inline std::string to_yaml(const Float32_Response & msg, bool use_flow_style = false)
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
  const utils::srv::Float32_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  utils::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use utils::srv::to_yaml() instead")]]
inline std::string to_yaml(const utils::srv::Float32_Response & msg)
{
  return utils::srv::to_yaml(msg);
}

template<>
inline const char * data_type<utils::srv::Float32_Response>()
{
  return "utils::srv::Float32_Response";
}

template<>
inline const char * name<utils::srv::Float32_Response>()
{
  return "utils/srv/Float32_Response";
}

template<>
struct has_fixed_size<utils::srv::Float32_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<utils::srv::Float32_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<utils::srv::Float32_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<utils::srv::Float32>()
{
  return "utils::srv::Float32";
}

template<>
inline const char * name<utils::srv::Float32>()
{
  return "utils/srv/Float32";
}

template<>
struct has_fixed_size<utils::srv::Float32>
  : std::integral_constant<
    bool,
    has_fixed_size<utils::srv::Float32_Request>::value &&
    has_fixed_size<utils::srv::Float32_Response>::value
  >
{
};

template<>
struct has_bounded_size<utils::srv::Float32>
  : std::integral_constant<
    bool,
    has_bounded_size<utils::srv::Float32_Request>::value &&
    has_bounded_size<utils::srv::Float32_Response>::value
  >
{
};

template<>
struct is_service<utils::srv::Float32>
  : std::true_type
{
};

template<>
struct is_service_request<utils::srv::Float32_Request>
  : std::true_type
{
};

template<>
struct is_service_response<utils::srv::Float32_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // UTILS__SRV__DETAIL__FLOAT32__TRAITS_HPP_

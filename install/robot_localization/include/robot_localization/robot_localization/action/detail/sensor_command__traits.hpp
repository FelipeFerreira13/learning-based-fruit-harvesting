// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from robot_localization:action/SensorCommand.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__ACTION__DETAIL__SENSOR_COMMAND__TRAITS_HPP_
#define ROBOT_LOCALIZATION__ACTION__DETAIL__SENSOR_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "robot_localization/action/detail/sensor_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: command
  {
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << ", ";
  }

  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << ", ";
  }

  // member: sensor
  {
    out << "sensor: ";
    rosidl_generator_traits::value_to_yaml(msg.sensor, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << "\n";
  }

  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }

  // member: sensor
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sensor: ";
    rosidl_generator_traits::value_to_yaml(msg.sensor, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_Goal & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_Goal>()
{
  return "robot_localization::action::SensorCommand_Goal";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_Goal>()
{
  return "robot_localization/action/SensorCommand_Goal";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<robot_localization::action::SensorCommand_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_Result & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_Result>()
{
  return "robot_localization::action::SensorCommand_Result";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_Result>()
{
  return "robot_localization/action/SensorCommand_Result";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_Result>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_Result>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<robot_localization::action::SensorCommand_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: current_distance
  {
    out << "current_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.current_distance, out);
    out << ", ";
  }

  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: current_distance
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_distance: ";
    rosidl_generator_traits::value_to_yaml(msg.current_distance, out);
    out << "\n";
  }

  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_Feedback & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_Feedback>()
{
  return "robot_localization::action::SensorCommand_Feedback";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_Feedback>()
{
  return "robot_localization/action/SensorCommand_Feedback";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<robot_localization::action::SensorCommand_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "robot_localization/action/detail/sensor_command__traits.hpp"

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_SendGoal_Request & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_SendGoal_Request>()
{
  return "robot_localization::action::SensorCommand_SendGoal_Request";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_SendGoal_Request>()
{
  return "robot_localization/action/SensorCommand_SendGoal_Request";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<robot_localization::action::SensorCommand_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<robot_localization::action::SensorCommand_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<robot_localization::action::SensorCommand_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_SendGoal_Response & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_SendGoal_Response>()
{
  return "robot_localization::action::SensorCommand_SendGoal_Response";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_SendGoal_Response>()
{
  return "robot_localization/action/SensorCommand_SendGoal_Response";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<robot_localization::action::SensorCommand_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<robot_localization::action::SensorCommand_SendGoal>()
{
  return "robot_localization::action::SensorCommand_SendGoal";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_SendGoal>()
{
  return "robot_localization/action/SensorCommand_SendGoal";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<robot_localization::action::SensorCommand_SendGoal_Request>::value &&
    has_fixed_size<robot_localization::action::SensorCommand_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<robot_localization::action::SensorCommand_SendGoal_Request>::value &&
    has_bounded_size<robot_localization::action::SensorCommand_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<robot_localization::action::SensorCommand_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<robot_localization::action::SensorCommand_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<robot_localization::action::SensorCommand_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_GetResult_Request & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_GetResult_Request>()
{
  return "robot_localization::action::SensorCommand_GetResult_Request";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_GetResult_Request>()
{
  return "robot_localization/action/SensorCommand_GetResult_Request";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<robot_localization::action::SensorCommand_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "robot_localization/action/detail/sensor_command__traits.hpp"

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_GetResult_Response & msg,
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

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_GetResult_Response & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_GetResult_Response>()
{
  return "robot_localization::action::SensorCommand_GetResult_Response";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_GetResult_Response>()
{
  return "robot_localization/action/SensorCommand_GetResult_Response";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<robot_localization::action::SensorCommand_Result>::value> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<robot_localization::action::SensorCommand_Result>::value> {};

template<>
struct is_message<robot_localization::action::SensorCommand_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<robot_localization::action::SensorCommand_GetResult>()
{
  return "robot_localization::action::SensorCommand_GetResult";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_GetResult>()
{
  return "robot_localization/action/SensorCommand_GetResult";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<robot_localization::action::SensorCommand_GetResult_Request>::value &&
    has_fixed_size<robot_localization::action::SensorCommand_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<robot_localization::action::SensorCommand_GetResult_Request>::value &&
    has_bounded_size<robot_localization::action::SensorCommand_GetResult_Response>::value
  >
{
};

template<>
struct is_service<robot_localization::action::SensorCommand_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<robot_localization::action::SensorCommand_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<robot_localization::action::SensorCommand_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "robot_localization/action/detail/sensor_command__traits.hpp"

namespace robot_localization
{

namespace action
{

inline void to_flow_style_yaml(
  const SensorCommand_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SensorCommand_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SensorCommand_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace robot_localization

namespace rosidl_generator_traits
{

[[deprecated("use robot_localization::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const robot_localization::action::SensorCommand_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  robot_localization::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use robot_localization::action::to_yaml() instead")]]
inline std::string to_yaml(const robot_localization::action::SensorCommand_FeedbackMessage & msg)
{
  return robot_localization::action::to_yaml(msg);
}

template<>
inline const char * data_type<robot_localization::action::SensorCommand_FeedbackMessage>()
{
  return "robot_localization::action::SensorCommand_FeedbackMessage";
}

template<>
inline const char * name<robot_localization::action::SensorCommand_FeedbackMessage>()
{
  return "robot_localization/action/SensorCommand_FeedbackMessage";
}

template<>
struct has_fixed_size<robot_localization::action::SensorCommand_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<robot_localization::action::SensorCommand_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<robot_localization::action::SensorCommand_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<robot_localization::action::SensorCommand_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<robot_localization::action::SensorCommand_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<robot_localization::action::SensorCommand>
  : std::true_type
{
};

template<>
struct is_action_goal<robot_localization::action::SensorCommand_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<robot_localization::action::SensorCommand_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<robot_localization::action::SensorCommand_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // ROBOT_LOCALIZATION__ACTION__DETAIL__SENSOR_COMMAND__TRAITS_HPP_

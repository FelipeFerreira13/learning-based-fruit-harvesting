// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_manipulator:action/OmsCommand.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__ACTION__DETAIL__OMS_COMMAND__STRUCT_H_
#define ROBOT_MANIPULATOR__ACTION__DETAIL__OMS_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'DRIVE'.
enum
{
  robot_manipulator__action__OmsCommand_Goal__DRIVE = 0
};

/// Constant 'RESET'.
enum
{
  robot_manipulator__action__OmsCommand_Goal__RESET = 1
};

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_Goal
{
  uint8_t command;
  double value;
} robot_manipulator__action__OmsCommand_Goal;

// Struct for a sequence of robot_manipulator__action__OmsCommand_Goal.
typedef struct robot_manipulator__action__OmsCommand_Goal__Sequence
{
  robot_manipulator__action__OmsCommand_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_Goal__Sequence;


// Constants defined in the message

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_Result
{
  bool success;
  double final_height;
} robot_manipulator__action__OmsCommand_Result;

// Struct for a sequence of robot_manipulator__action__OmsCommand_Result.
typedef struct robot_manipulator__action__OmsCommand_Result__Sequence
{
  robot_manipulator__action__OmsCommand_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'state'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_Feedback
{
  double current_height;
  rosidl_runtime_c__String state;
} robot_manipulator__action__OmsCommand_Feedback;

// Struct for a sequence of robot_manipulator__action__OmsCommand_Feedback.
typedef struct robot_manipulator__action__OmsCommand_Feedback__Sequence
{
  robot_manipulator__action__OmsCommand_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "robot_manipulator/action/detail/oms_command__struct.h"

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  robot_manipulator__action__OmsCommand_Goal goal;
} robot_manipulator__action__OmsCommand_SendGoal_Request;

// Struct for a sequence of robot_manipulator__action__OmsCommand_SendGoal_Request.
typedef struct robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence
{
  robot_manipulator__action__OmsCommand_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} robot_manipulator__action__OmsCommand_SendGoal_Response;

// Struct for a sequence of robot_manipulator__action__OmsCommand_SendGoal_Response.
typedef struct robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence
{
  robot_manipulator__action__OmsCommand_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} robot_manipulator__action__OmsCommand_GetResult_Request;

// Struct for a sequence of robot_manipulator__action__OmsCommand_GetResult_Request.
typedef struct robot_manipulator__action__OmsCommand_GetResult_Request__Sequence
{
  robot_manipulator__action__OmsCommand_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_GetResult_Response
{
  int8_t status;
  robot_manipulator__action__OmsCommand_Result result;
} robot_manipulator__action__OmsCommand_GetResult_Response;

// Struct for a sequence of robot_manipulator__action__OmsCommand_GetResult_Response.
typedef struct robot_manipulator__action__OmsCommand_GetResult_Response__Sequence
{
  robot_manipulator__action__OmsCommand_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"

/// Struct defined in action/OmsCommand in the package robot_manipulator.
typedef struct robot_manipulator__action__OmsCommand_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  robot_manipulator__action__OmsCommand_Feedback feedback;
} robot_manipulator__action__OmsCommand_FeedbackMessage;

// Struct for a sequence of robot_manipulator__action__OmsCommand_FeedbackMessage.
typedef struct robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence
{
  robot_manipulator__action__OmsCommand_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_MANIPULATOR__ACTION__DETAIL__OMS_COMMAND__STRUCT_H_

// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from robot_control:action/ToPose.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__ACTION__DETAIL__TO_POSE__STRUCT_H_
#define ROBOT_CONTROL__ACTION__DETAIL__TO_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_Goal
{
  double x;
  double y;
  double theta;
} robot_control__action__ToPose_Goal;

// Struct for a sequence of robot_control__action__ToPose_Goal.
typedef struct robot_control__action__ToPose_Goal__Sequence
{
  robot_control__action__ToPose_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_Goal__Sequence;


// Constants defined in the message

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_Result
{
  /// Result
  bool success;
} robot_control__action__ToPose_Result;

// Struct for a sequence of robot_control__action__ToPose_Result.
typedef struct robot_control__action__ToPose_Result__Sequence
{
  robot_control__action__ToPose_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_Feedback
{
  /// Feedback
  bool goal_reached;
  double heading_error;
} robot_control__action__ToPose_Feedback;

// Struct for a sequence of robot_control__action__ToPose_Feedback.
typedef struct robot_control__action__ToPose_Feedback__Sequence
{
  robot_control__action__ToPose_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "robot_control/action/detail/to_pose__struct.h"

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  robot_control__action__ToPose_Goal goal;
} robot_control__action__ToPose_SendGoal_Request;

// Struct for a sequence of robot_control__action__ToPose_SendGoal_Request.
typedef struct robot_control__action__ToPose_SendGoal_Request__Sequence
{
  robot_control__action__ToPose_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} robot_control__action__ToPose_SendGoal_Response;

// Struct for a sequence of robot_control__action__ToPose_SendGoal_Response.
typedef struct robot_control__action__ToPose_SendGoal_Response__Sequence
{
  robot_control__action__ToPose_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} robot_control__action__ToPose_GetResult_Request;

// Struct for a sequence of robot_control__action__ToPose_GetResult_Request.
typedef struct robot_control__action__ToPose_GetResult_Request__Sequence
{
  robot_control__action__ToPose_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_GetResult_Response
{
  int8_t status;
  robot_control__action__ToPose_Result result;
} robot_control__action__ToPose_GetResult_Response;

// Struct for a sequence of robot_control__action__ToPose_GetResult_Response.
typedef struct robot_control__action__ToPose_GetResult_Response__Sequence
{
  robot_control__action__ToPose_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"

/// Struct defined in action/ToPose in the package robot_control.
typedef struct robot_control__action__ToPose_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  robot_control__action__ToPose_Feedback feedback;
} robot_control__action__ToPose_FeedbackMessage;

// Struct for a sequence of robot_control__action__ToPose_FeedbackMessage.
typedef struct robot_control__action__ToPose_FeedbackMessage__Sequence
{
  robot_control__action__ToPose_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} robot_control__action__ToPose_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROBOT_CONTROL__ACTION__DETAIL__TO_POSE__STRUCT_H_

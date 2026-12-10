// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from robot_manipulator:action/OmsCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
#include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "robot_manipulator/action/detail/oms_command__functions.h"
#include "robot_manipulator/action/detail/oms_command__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_Goal__init(message_memory);
}

void robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_Goal__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_member_array[2] = {
  {
    "command",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_Goal, command),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "value",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_Goal, value),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_Goal",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_Goal),
  robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Goal)() {
  if (!robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_Goal__rosidl_typesupport_introspection_c__OmsCommand_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__functions.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_Result__init(message_memory);
}

void robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_Result__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_member_array[2] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_Result, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "final_height",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_Result, final_height),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_Result",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_Result),
  robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Result)() {
  if (!robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_Result__rosidl_typesupport_introspection_c__OmsCommand_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__functions.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"


// Include directives for member types
// Member `state`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_Feedback__init(message_memory);
}

void robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_member_array[2] = {
  {
    "current_height",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_Feedback, current_height),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_Feedback, state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_Feedback",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_Feedback),
  robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Feedback)() {
  if (!robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_Feedback__rosidl_typesupport_introspection_c__OmsCommand_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__functions.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "robot_manipulator/action/oms_command.h"
// Member `goal`
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_SendGoal_Request__init(message_memory);
}

void robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_SendGoal_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_SendGoal_Request),
  robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Request)() {
  robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Goal)();
  if (!robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_SendGoal_Request__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__functions.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_SendGoal_Response__init(message_memory);
}

void robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_SendGoal_Response, accepted),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_SendGoal_Response),
  robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Response)() {
  robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_SendGoal_Response__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_service_members = {
  "robot_manipulator__action",  // service namespace
  "OmsCommand_SendGoal",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Request_message_type_support_handle,
  NULL  // response message
  // robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_Response_message_type_support_handle
};

static rosidl_service_type_support_t robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_service_type_support_handle = {
  0,
  &robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal)() {
  if (!robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_service_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Response)()->data;
  }

  return &robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__functions.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_GetResult_Request__init(message_memory);
}

void robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_GetResult_Request),
  robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Request)() {
  robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_GetResult_Request__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__functions.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "robot_manipulator/action/oms_command.h"
// Member `result`
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_GetResult_Response__init(message_memory);
}

void robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_GetResult_Response, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_GetResult_Response),
  robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Response)() {
  robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Result)();
  if (!robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_GetResult_Response__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_service_members = {
  "robot_manipulator__action",  // service namespace
  "OmsCommand_GetResult",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Request_message_type_support_handle,
  NULL  // response message
  // robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_Response_message_type_support_handle
};

static rosidl_service_type_support_t robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_service_type_support_handle = {
  0,
  &robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult)() {
  if (!robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_service_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Response)()->data;
  }

  return &robot_manipulator__action__detail__oms_command__rosidl_typesupport_introspection_c__OmsCommand_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__functions.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "robot_manipulator/action/oms_command.h"
// Member `feedback`
// already included above
// #include "robot_manipulator/action/detail/oms_command__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__action__OmsCommand_FeedbackMessage__init(message_memory);
}

void robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_fini_function(void * message_memory)
{
  robot_manipulator__action__OmsCommand_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_FeedbackMessage, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__action__OmsCommand_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_members = {
  "robot_manipulator__action",  // message namespace
  "OmsCommand_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__action__OmsCommand_FeedbackMessage),
  robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_member_array,  // message members
  robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_type_support_handle = {
  0,
  &robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_FeedbackMessage)() {
  robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Feedback)();
  if (!robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__action__OmsCommand_FeedbackMessage__rosidl_typesupport_introspection_c__OmsCommand_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

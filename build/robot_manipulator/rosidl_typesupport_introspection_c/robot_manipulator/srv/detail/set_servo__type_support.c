// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from robot_manipulator:srv/SetServo.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "robot_manipulator/srv/detail/set_servo__rosidl_typesupport_introspection_c.h"
#include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "robot_manipulator/srv/detail/set_servo__functions.h"
#include "robot_manipulator/srv/detail/set_servo__struct.h"


// Include directives for member types
// Member `servo`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__srv__SetServo_Request__init(message_memory);
}

void robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_fini_function(void * message_memory)
{
  robot_manipulator__srv__SetServo_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_member_array[2] = {
  {
    "angle",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__srv__SetServo_Request, angle),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "servo",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__srv__SetServo_Request, servo),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_members = {
  "robot_manipulator__srv",  // message namespace
  "SetServo_Request",  // message name
  2,  // number of fields
  sizeof(robot_manipulator__srv__SetServo_Request),
  robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_member_array,  // message members
  robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_type_support_handle = {
  0,
  &robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, srv, SetServo_Request)() {
  if (!robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__srv__SetServo_Request__rosidl_typesupport_introspection_c__SetServo_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "robot_manipulator/srv/detail/set_servo__rosidl_typesupport_introspection_c.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "robot_manipulator/srv/detail/set_servo__functions.h"
// already included above
// #include "robot_manipulator/srv/detail/set_servo__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  robot_manipulator__srv__SetServo_Response__init(message_memory);
}

void robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_fini_function(void * message_memory)
{
  robot_manipulator__srv__SetServo_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_member_array[1] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(robot_manipulator__srv__SetServo_Response, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_members = {
  "robot_manipulator__srv",  // message namespace
  "SetServo_Response",  // message name
  1,  // number of fields
  sizeof(robot_manipulator__srv__SetServo_Response),
  robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_member_array,  // message members
  robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_type_support_handle = {
  0,
  &robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, srv, SetServo_Response)() {
  if (!robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_type_support_handle.typesupport_identifier) {
    robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &robot_manipulator__srv__SetServo_Response__rosidl_typesupport_introspection_c__SetServo_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_manipulator/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "robot_manipulator/srv/detail/set_servo__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_service_members = {
  "robot_manipulator__srv",  // service namespace
  "SetServo",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_Request_message_type_support_handle,
  NULL  // response message
  // robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_Response_message_type_support_handle
};

static rosidl_service_type_support_t robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_service_type_support_handle = {
  0,
  &robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, srv, SetServo_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, srv, SetServo_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_robot_manipulator
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, srv, SetServo)() {
  if (!robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_service_type_support_handle.typesupport_identifier) {
    robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, srv, SetServo_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, srv, SetServo_Response)()->data;
  }

  return &robot_manipulator__srv__detail__set_servo__rosidl_typesupport_introspection_c__SetServo_service_type_support_handle;
}

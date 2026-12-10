// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from robot_manipulator:action/OmsCommand.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "robot_manipulator/action/detail/oms_command__struct.h"
#include "robot_manipulator/action/detail/oms_command__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_Goal_type_support_ids_t;

static const _OmsCommand_Goal_type_support_ids_t _OmsCommand_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_Goal_type_support_symbol_names_t _OmsCommand_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Goal)),
  }
};

typedef struct _OmsCommand_Goal_type_support_data_t
{
  void * data[2];
} _OmsCommand_Goal_type_support_data_t;

static _OmsCommand_Goal_type_support_data_t _OmsCommand_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_Goal_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_Goal)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_Result_type_support_ids_t;

static const _OmsCommand_Result_type_support_ids_t _OmsCommand_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_Result_type_support_symbol_names_t _OmsCommand_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Result)),
  }
};

typedef struct _OmsCommand_Result_type_support_data_t
{
  void * data[2];
} _OmsCommand_Result_type_support_data_t;

static _OmsCommand_Result_type_support_data_t _OmsCommand_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_Result_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_Result_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_Result_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_Result)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_Feedback_type_support_ids_t;

static const _OmsCommand_Feedback_type_support_ids_t _OmsCommand_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_Feedback_type_support_symbol_names_t _OmsCommand_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_Feedback)),
  }
};

typedef struct _OmsCommand_Feedback_type_support_data_t
{
  void * data[2];
} _OmsCommand_Feedback_type_support_data_t;

static _OmsCommand_Feedback_type_support_data_t _OmsCommand_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_Feedback_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_Feedback)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_SendGoal_Request_type_support_ids_t;

static const _OmsCommand_SendGoal_Request_type_support_ids_t _OmsCommand_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_SendGoal_Request_type_support_symbol_names_t _OmsCommand_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Request)),
  }
};

typedef struct _OmsCommand_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _OmsCommand_SendGoal_Request_type_support_data_t;

static _OmsCommand_SendGoal_Request_type_support_data_t _OmsCommand_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_SendGoal_Request_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_SendGoal_Request)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_SendGoal_Response_type_support_ids_t;

static const _OmsCommand_SendGoal_Response_type_support_ids_t _OmsCommand_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_SendGoal_Response_type_support_symbol_names_t _OmsCommand_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal_Response)),
  }
};

typedef struct _OmsCommand_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _OmsCommand_SendGoal_Response_type_support_data_t;

static _OmsCommand_SendGoal_Response_type_support_data_t _OmsCommand_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_SendGoal_Response_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_SendGoal_Response)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_SendGoal_type_support_ids_t;

static const _OmsCommand_SendGoal_type_support_ids_t _OmsCommand_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_SendGoal_type_support_symbol_names_t _OmsCommand_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_SendGoal)),
  }
};

typedef struct _OmsCommand_SendGoal_type_support_data_t
{
  void * data[2];
} _OmsCommand_SendGoal_type_support_data_t;

static _OmsCommand_SendGoal_type_support_data_t _OmsCommand_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_SendGoal_service_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t OmsCommand_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_SendGoal)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_GetResult_Request_type_support_ids_t;

static const _OmsCommand_GetResult_Request_type_support_ids_t _OmsCommand_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_GetResult_Request_type_support_symbol_names_t _OmsCommand_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Request)),
  }
};

typedef struct _OmsCommand_GetResult_Request_type_support_data_t
{
  void * data[2];
} _OmsCommand_GetResult_Request_type_support_data_t;

static _OmsCommand_GetResult_Request_type_support_data_t _OmsCommand_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_GetResult_Request_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_GetResult_Request)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_GetResult_Response_type_support_ids_t;

static const _OmsCommand_GetResult_Response_type_support_ids_t _OmsCommand_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_GetResult_Response_type_support_symbol_names_t _OmsCommand_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult_Response)),
  }
};

typedef struct _OmsCommand_GetResult_Response_type_support_data_t
{
  void * data[2];
} _OmsCommand_GetResult_Response_type_support_data_t;

static _OmsCommand_GetResult_Response_type_support_data_t _OmsCommand_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_GetResult_Response_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_GetResult_Response)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_GetResult_type_support_ids_t;

static const _OmsCommand_GetResult_type_support_ids_t _OmsCommand_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_GetResult_type_support_symbol_names_t _OmsCommand_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_GetResult)),
  }
};

typedef struct _OmsCommand_GetResult_type_support_data_t
{
  void * data[2];
} _OmsCommand_GetResult_type_support_data_t;

static _OmsCommand_GetResult_type_support_data_t _OmsCommand_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_GetResult_service_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t OmsCommand_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_GetResult)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _OmsCommand_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_FeedbackMessage_type_support_ids_t;

static const _OmsCommand_FeedbackMessage_type_support_ids_t _OmsCommand_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _OmsCommand_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _OmsCommand_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _OmsCommand_FeedbackMessage_type_support_symbol_names_t _OmsCommand_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_manipulator, action, OmsCommand_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_manipulator, action, OmsCommand_FeedbackMessage)),
  }
};

typedef struct _OmsCommand_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _OmsCommand_FeedbackMessage_type_support_data_t;

static _OmsCommand_FeedbackMessage_type_support_data_t _OmsCommand_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _OmsCommand_FeedbackMessage_message_typesupport_map = {
  2,
  "robot_manipulator",
  &_OmsCommand_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_OmsCommand_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_OmsCommand_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t OmsCommand_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_manipulator

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_manipulator, action, OmsCommand_FeedbackMessage)() {
  return &::robot_manipulator::action::rosidl_typesupport_c::OmsCommand_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "robot_manipulator/action/oms_command.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__type_support.h"

static rosidl_action_type_support_t _robot_manipulator__action__OmsCommand__typesupport_c;

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, robot_manipulator, action, OmsCommand)()
{
  // Thread-safe by always writing the same values to the static struct
  _robot_manipulator__action__OmsCommand__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_manipulator, action, OmsCommand_SendGoal)();
  _robot_manipulator__action__OmsCommand__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_manipulator, action, OmsCommand_GetResult)();
  _robot_manipulator__action__OmsCommand__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _robot_manipulator__action__OmsCommand__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_manipulator, action, OmsCommand_FeedbackMessage)();
  _robot_manipulator__action__OmsCommand__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_robot_manipulator__action__OmsCommand__typesupport_c;
}

#ifdef __cplusplus
}
#endif

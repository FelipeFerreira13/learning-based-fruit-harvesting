// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from robot_control:action/ToPose.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "robot_control/action/detail/to_pose__struct.h"
#include "robot_control/action/detail/to_pose__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_Goal_type_support_ids_t;

static const _ToPose_Goal_type_support_ids_t _ToPose_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_Goal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_Goal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_Goal_type_support_symbol_names_t _ToPose_Goal_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_Goal)),
  }
};

typedef struct _ToPose_Goal_type_support_data_t
{
  void * data[2];
} _ToPose_Goal_type_support_data_t;

static _ToPose_Goal_type_support_data_t _ToPose_Goal_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_Goal_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_Goal_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_Goal_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_Goal_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_Goal_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_Goal_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_Goal)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_Goal_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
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

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_Result_type_support_ids_t;

static const _ToPose_Result_type_support_ids_t _ToPose_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_Result_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_Result_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_Result_type_support_symbol_names_t _ToPose_Result_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_Result)),
  }
};

typedef struct _ToPose_Result_type_support_data_t
{
  void * data[2];
} _ToPose_Result_type_support_data_t;

static _ToPose_Result_type_support_data_t _ToPose_Result_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_Result_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_Result_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_Result_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_Result_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_Result_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_Result_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_Result)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_Result_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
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

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_Feedback_type_support_ids_t;

static const _ToPose_Feedback_type_support_ids_t _ToPose_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_Feedback_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_Feedback_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_Feedback_type_support_symbol_names_t _ToPose_Feedback_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_Feedback)),
  }
};

typedef struct _ToPose_Feedback_type_support_data_t
{
  void * data[2];
} _ToPose_Feedback_type_support_data_t;

static _ToPose_Feedback_type_support_data_t _ToPose_Feedback_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_Feedback_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_Feedback_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_Feedback_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_Feedback_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_Feedback_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_Feedback_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_Feedback)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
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

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_SendGoal_Request_type_support_ids_t;

static const _ToPose_SendGoal_Request_type_support_ids_t _ToPose_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_SendGoal_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_SendGoal_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_SendGoal_Request_type_support_symbol_names_t _ToPose_SendGoal_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_SendGoal_Request)),
  }
};

typedef struct _ToPose_SendGoal_Request_type_support_data_t
{
  void * data[2];
} _ToPose_SendGoal_Request_type_support_data_t;

static _ToPose_SendGoal_Request_type_support_data_t _ToPose_SendGoal_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_SendGoal_Request_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_SendGoal_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_SendGoal_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_SendGoal_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_SendGoal_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_SendGoal_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_SendGoal_Request)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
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

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_SendGoal_Response_type_support_ids_t;

static const _ToPose_SendGoal_Response_type_support_ids_t _ToPose_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_SendGoal_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_SendGoal_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_SendGoal_Response_type_support_symbol_names_t _ToPose_SendGoal_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_SendGoal_Response)),
  }
};

typedef struct _ToPose_SendGoal_Response_type_support_data_t
{
  void * data[2];
} _ToPose_SendGoal_Response_type_support_data_t;

static _ToPose_SendGoal_Response_type_support_data_t _ToPose_SendGoal_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_SendGoal_Response_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_SendGoal_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_SendGoal_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_SendGoal_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_SendGoal_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_SendGoal_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_SendGoal_Response)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_SendGoal_type_support_ids_t;

static const _ToPose_SendGoal_type_support_ids_t _ToPose_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_SendGoal_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_SendGoal_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_SendGoal_type_support_symbol_names_t _ToPose_SendGoal_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_SendGoal)),
  }
};

typedef struct _ToPose_SendGoal_type_support_data_t
{
  void * data[2];
} _ToPose_SendGoal_type_support_data_t;

static _ToPose_SendGoal_type_support_data_t _ToPose_SendGoal_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_SendGoal_service_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_SendGoal_service_typesupport_ids.typesupport_identifier[0],
  &_ToPose_SendGoal_service_typesupport_symbol_names.symbol_name[0],
  &_ToPose_SendGoal_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ToPose_SendGoal_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_SendGoal_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_SendGoal)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_SendGoal_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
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

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_GetResult_Request_type_support_ids_t;

static const _ToPose_GetResult_Request_type_support_ids_t _ToPose_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_GetResult_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_GetResult_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_GetResult_Request_type_support_symbol_names_t _ToPose_GetResult_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_GetResult_Request)),
  }
};

typedef struct _ToPose_GetResult_Request_type_support_data_t
{
  void * data[2];
} _ToPose_GetResult_Request_type_support_data_t;

static _ToPose_GetResult_Request_type_support_data_t _ToPose_GetResult_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_GetResult_Request_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_GetResult_Request_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_GetResult_Request_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_GetResult_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_GetResult_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_GetResult_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_GetResult_Request)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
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

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_GetResult_Response_type_support_ids_t;

static const _ToPose_GetResult_Response_type_support_ids_t _ToPose_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_GetResult_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_GetResult_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_GetResult_Response_type_support_symbol_names_t _ToPose_GetResult_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_GetResult_Response)),
  }
};

typedef struct _ToPose_GetResult_Response_type_support_data_t
{
  void * data[2];
} _ToPose_GetResult_Response_type_support_data_t;

static _ToPose_GetResult_Response_type_support_data_t _ToPose_GetResult_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_GetResult_Response_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_GetResult_Response_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_GetResult_Response_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_GetResult_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_GetResult_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_GetResult_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_GetResult_Response)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_GetResult_type_support_ids_t;

static const _ToPose_GetResult_type_support_ids_t _ToPose_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_GetResult_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_GetResult_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_GetResult_type_support_symbol_names_t _ToPose_GetResult_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_GetResult)),
  }
};

typedef struct _ToPose_GetResult_type_support_data_t
{
  void * data[2];
} _ToPose_GetResult_type_support_data_t;

static _ToPose_GetResult_type_support_data_t _ToPose_GetResult_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_GetResult_service_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_GetResult_service_typesupport_ids.typesupport_identifier[0],
  &_ToPose_GetResult_service_typesupport_symbol_names.symbol_name[0],
  &_ToPose_GetResult_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t ToPose_GetResult_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_GetResult_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_GetResult)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_GetResult_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__struct.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"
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

namespace robot_control
{

namespace action
{

namespace rosidl_typesupport_c
{

typedef struct _ToPose_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _ToPose_FeedbackMessage_type_support_ids_t;

static const _ToPose_FeedbackMessage_type_support_ids_t _ToPose_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _ToPose_FeedbackMessage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _ToPose_FeedbackMessage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _ToPose_FeedbackMessage_type_support_symbol_names_t _ToPose_FeedbackMessage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, robot_control, action, ToPose_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, robot_control, action, ToPose_FeedbackMessage)),
  }
};

typedef struct _ToPose_FeedbackMessage_type_support_data_t
{
  void * data[2];
} _ToPose_FeedbackMessage_type_support_data_t;

static _ToPose_FeedbackMessage_type_support_data_t _ToPose_FeedbackMessage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _ToPose_FeedbackMessage_message_typesupport_map = {
  2,
  "robot_control",
  &_ToPose_FeedbackMessage_message_typesupport_ids.typesupport_identifier[0],
  &_ToPose_FeedbackMessage_message_typesupport_symbol_names.symbol_name[0],
  &_ToPose_FeedbackMessage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t ToPose_FeedbackMessage_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_ToPose_FeedbackMessage_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace action

}  // namespace robot_control

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, robot_control, action, ToPose_FeedbackMessage)() {
  return &::robot_control::action::rosidl_typesupport_c::ToPose_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

#include "action_msgs/msg/goal_status_array.h"
#include "action_msgs/srv/cancel_goal.h"
#include "robot_control/action/to_pose.h"
// already included above
// #include "robot_control/action/detail/to_pose__type_support.h"

static rosidl_action_type_support_t _robot_control__action__ToPose__typesupport_c;

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(
  rosidl_typesupport_c, robot_control, action, ToPose)()
{
  // Thread-safe by always writing the same values to the static struct
  _robot_control__action__ToPose__typesupport_c.goal_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_control, action, ToPose_SendGoal)();
  _robot_control__action__ToPose__typesupport_c.result_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_control, action, ToPose_GetResult)();
  _robot_control__action__ToPose__typesupport_c.cancel_service_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, srv, CancelGoal)();
  _robot_control__action__ToPose__typesupport_c.feedback_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, robot_control, action, ToPose_FeedbackMessage)();
  _robot_control__action__ToPose__typesupport_c.status_message_type_support =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c, action_msgs, msg, GoalStatusArray)();

  return &_robot_control__action__ToPose__typesupport_c;
}

#ifdef __cplusplus
}
#endif

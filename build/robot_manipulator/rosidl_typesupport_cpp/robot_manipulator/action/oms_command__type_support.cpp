// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from robot_manipulator:action/OmsCommand.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "robot_manipulator/action/detail/oms_command__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_Goal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_Goal_type_support_ids_t;

static const _OmsCommand_Goal_type_support_ids_t _OmsCommand_Goal_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_Goal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_Goal)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_Goal_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_Goal>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_Goal_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_Goal)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_Goal>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_Result_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_Result_type_support_ids_t;

static const _OmsCommand_Result_type_support_ids_t _OmsCommand_Result_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_Result)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_Result)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_Result_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_Result>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_Result_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_Result)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_Result>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_Feedback_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_Feedback_type_support_ids_t;

static const _OmsCommand_Feedback_type_support_ids_t _OmsCommand_Feedback_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_Feedback)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_Feedback)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_Feedback_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_Feedback>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_Feedback_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_Feedback)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_Feedback>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_SendGoal_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_SendGoal_Request_type_support_ids_t;

static const _OmsCommand_SendGoal_Request_type_support_ids_t _OmsCommand_SendGoal_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_SendGoal_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_SendGoal_Request)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_SendGoal_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_SendGoal_Request>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_SendGoal_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_SendGoal_Request)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_SendGoal_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_SendGoal_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_SendGoal_Response_type_support_ids_t;

static const _OmsCommand_SendGoal_Response_type_support_ids_t _OmsCommand_SendGoal_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_SendGoal_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_SendGoal_Response)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_SendGoal_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_SendGoal_Response>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_SendGoal_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_SendGoal_Response)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_SendGoal_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_SendGoal_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_SendGoal_type_support_ids_t;

static const _OmsCommand_SendGoal_type_support_ids_t _OmsCommand_SendGoal_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_SendGoal)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_SendGoal)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_SendGoal_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<robot_manipulator::action::OmsCommand_SendGoal>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_SendGoal_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_SendGoal)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<robot_manipulator::action::OmsCommand_SendGoal>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_GetResult_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_GetResult_Request_type_support_ids_t;

static const _OmsCommand_GetResult_Request_type_support_ids_t _OmsCommand_GetResult_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_GetResult_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_GetResult_Request)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_GetResult_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_GetResult_Request>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_GetResult_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_GetResult_Request)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_GetResult_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_GetResult_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_GetResult_Response_type_support_ids_t;

static const _OmsCommand_GetResult_Response_type_support_ids_t _OmsCommand_GetResult_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_GetResult_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_GetResult_Response)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_GetResult_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_GetResult_Response>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_GetResult_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_GetResult_Response)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_GetResult_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_GetResult_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_GetResult_type_support_ids_t;

static const _OmsCommand_GetResult_type_support_ids_t _OmsCommand_GetResult_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_GetResult)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_GetResult)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_GetResult_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<robot_manipulator::action::OmsCommand_GetResult>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_GetResult_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_GetResult)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<robot_manipulator::action::OmsCommand_GetResult>();
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

typedef struct _OmsCommand_FeedbackMessage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _OmsCommand_FeedbackMessage_type_support_ids_t;

static const _OmsCommand_FeedbackMessage_type_support_ids_t _OmsCommand_FeedbackMessage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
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
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, robot_manipulator, action, OmsCommand_FeedbackMessage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, robot_manipulator, action, OmsCommand_FeedbackMessage)),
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
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_OmsCommand_FeedbackMessage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<robot_manipulator::action::OmsCommand_FeedbackMessage>()
{
  return &::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_FeedbackMessage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand_FeedbackMessage)() {
  return get_message_type_support_handle<robot_manipulator::action::OmsCommand_FeedbackMessage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

#include "action_msgs/msg/goal_status_array.hpp"
#include "action_msgs/srv/cancel_goal.hpp"
// already included above
// #include "robot_manipulator/action/detail/oms_command__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_typesupport_cpp/action_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_cpp/service_type_support.hpp"

namespace robot_manipulator
{

namespace action
{

namespace rosidl_typesupport_cpp
{

static rosidl_action_type_support_t OmsCommand_action_type_support_handle = {
  NULL, NULL, NULL, NULL, NULL};

}  // namespace rosidl_typesupport_cpp

}  // namespace action

}  // namespace robot_manipulator

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
get_action_type_support_handle<robot_manipulator::action::OmsCommand>()
{
  using ::robot_manipulator::action::rosidl_typesupport_cpp::OmsCommand_action_type_support_handle;
  // Thread-safe by always writing the same values to the static struct
  OmsCommand_action_type_support_handle.goal_service_type_support = get_service_type_support_handle<::robot_manipulator::action::OmsCommand::Impl::SendGoalService>();
  OmsCommand_action_type_support_handle.result_service_type_support = get_service_type_support_handle<::robot_manipulator::action::OmsCommand::Impl::GetResultService>();
  OmsCommand_action_type_support_handle.cancel_service_type_support = get_service_type_support_handle<::robot_manipulator::action::OmsCommand::Impl::CancelGoalService>();
  OmsCommand_action_type_support_handle.feedback_message_type_support = get_message_type_support_handle<::robot_manipulator::action::OmsCommand::Impl::FeedbackMessage>();
  OmsCommand_action_type_support_handle.status_message_type_support = get_message_type_support_handle<::robot_manipulator::action::OmsCommand::Impl::GoalStatusMessage>();
  return &OmsCommand_action_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_action_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__ACTION_SYMBOL_NAME(rosidl_typesupport_cpp, robot_manipulator, action, OmsCommand)() {
  return ::rosidl_typesupport_cpp::get_action_type_support_handle<robot_manipulator::action::OmsCommand>();
}

#ifdef __cplusplus
}
#endif

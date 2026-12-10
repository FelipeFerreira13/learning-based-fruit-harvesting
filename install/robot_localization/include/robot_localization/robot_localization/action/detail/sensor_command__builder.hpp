// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_localization:action/SensorCommand.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_LOCALIZATION__ACTION__DETAIL__SENSOR_COMMAND__BUILDER_HPP_
#define ROBOT_LOCALIZATION__ACTION__DETAIL__SENSOR_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_localization/action/detail/sensor_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_Goal_sensor
{
public:
  explicit Init_SensorCommand_Goal_sensor(::robot_localization::action::SensorCommand_Goal & msg)
  : msg_(msg)
  {}
  ::robot_localization::action::SensorCommand_Goal sensor(::robot_localization::action::SensorCommand_Goal::_sensor_type arg)
  {
    msg_.sensor = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_Goal msg_;
};

class Init_SensorCommand_Goal_value
{
public:
  explicit Init_SensorCommand_Goal_value(::robot_localization::action::SensorCommand_Goal & msg)
  : msg_(msg)
  {}
  Init_SensorCommand_Goal_sensor value(::robot_localization::action::SensorCommand_Goal::_value_type arg)
  {
    msg_.value = std::move(arg);
    return Init_SensorCommand_Goal_sensor(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_Goal msg_;
};

class Init_SensorCommand_Goal_command
{
public:
  Init_SensorCommand_Goal_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorCommand_Goal_value command(::robot_localization::action::SensorCommand_Goal::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_SensorCommand_Goal_value(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_Goal>()
{
  return robot_localization::action::builder::Init_SensorCommand_Goal_command();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_Result_value
{
public:
  explicit Init_SensorCommand_Result_value(::robot_localization::action::SensorCommand_Result & msg)
  : msg_(msg)
  {}
  ::robot_localization::action::SensorCommand_Result value(::robot_localization::action::SensorCommand_Result::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_Result msg_;
};

class Init_SensorCommand_Result_success
{
public:
  Init_SensorCommand_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorCommand_Result_value success(::robot_localization::action::SensorCommand_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SensorCommand_Result_value(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_Result>()
{
  return robot_localization::action::builder::Init_SensorCommand_Result_success();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_Feedback_state
{
public:
  explicit Init_SensorCommand_Feedback_state(::robot_localization::action::SensorCommand_Feedback & msg)
  : msg_(msg)
  {}
  ::robot_localization::action::SensorCommand_Feedback state(::robot_localization::action::SensorCommand_Feedback::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_Feedback msg_;
};

class Init_SensorCommand_Feedback_current_distance
{
public:
  Init_SensorCommand_Feedback_current_distance()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorCommand_Feedback_state current_distance(::robot_localization::action::SensorCommand_Feedback::_current_distance_type arg)
  {
    msg_.current_distance = std::move(arg);
    return Init_SensorCommand_Feedback_state(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_Feedback>()
{
  return robot_localization::action::builder::Init_SensorCommand_Feedback_current_distance();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_SendGoal_Request_goal
{
public:
  explicit Init_SensorCommand_SendGoal_Request_goal(::robot_localization::action::SensorCommand_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::robot_localization::action::SensorCommand_SendGoal_Request goal(::robot_localization::action::SensorCommand_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_SendGoal_Request msg_;
};

class Init_SensorCommand_SendGoal_Request_goal_id
{
public:
  Init_SensorCommand_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorCommand_SendGoal_Request_goal goal_id(::robot_localization::action::SensorCommand_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SensorCommand_SendGoal_Request_goal(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_SendGoal_Request>()
{
  return robot_localization::action::builder::Init_SensorCommand_SendGoal_Request_goal_id();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_SendGoal_Response_stamp
{
public:
  explicit Init_SensorCommand_SendGoal_Response_stamp(::robot_localization::action::SensorCommand_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::robot_localization::action::SensorCommand_SendGoal_Response stamp(::robot_localization::action::SensorCommand_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_SendGoal_Response msg_;
};

class Init_SensorCommand_SendGoal_Response_accepted
{
public:
  Init_SensorCommand_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorCommand_SendGoal_Response_stamp accepted(::robot_localization::action::SensorCommand_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_SensorCommand_SendGoal_Response_stamp(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_SendGoal_Response>()
{
  return robot_localization::action::builder::Init_SensorCommand_SendGoal_Response_accepted();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_GetResult_Request_goal_id
{
public:
  Init_SensorCommand_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_localization::action::SensorCommand_GetResult_Request goal_id(::robot_localization::action::SensorCommand_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_GetResult_Request>()
{
  return robot_localization::action::builder::Init_SensorCommand_GetResult_Request_goal_id();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_GetResult_Response_result
{
public:
  explicit Init_SensorCommand_GetResult_Response_result(::robot_localization::action::SensorCommand_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::robot_localization::action::SensorCommand_GetResult_Response result(::robot_localization::action::SensorCommand_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_GetResult_Response msg_;
};

class Init_SensorCommand_GetResult_Response_status
{
public:
  Init_SensorCommand_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorCommand_GetResult_Response_result status(::robot_localization::action::SensorCommand_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_SensorCommand_GetResult_Response_result(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_GetResult_Response>()
{
  return robot_localization::action::builder::Init_SensorCommand_GetResult_Response_status();
}

}  // namespace robot_localization


namespace robot_localization
{

namespace action
{

namespace builder
{

class Init_SensorCommand_FeedbackMessage_feedback
{
public:
  explicit Init_SensorCommand_FeedbackMessage_feedback(::robot_localization::action::SensorCommand_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::robot_localization::action::SensorCommand_FeedbackMessage feedback(::robot_localization::action::SensorCommand_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_FeedbackMessage msg_;
};

class Init_SensorCommand_FeedbackMessage_goal_id
{
public:
  Init_SensorCommand_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SensorCommand_FeedbackMessage_feedback goal_id(::robot_localization::action::SensorCommand_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SensorCommand_FeedbackMessage_feedback(msg_);
  }

private:
  ::robot_localization::action::SensorCommand_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_localization::action::SensorCommand_FeedbackMessage>()
{
  return robot_localization::action::builder::Init_SensorCommand_FeedbackMessage_goal_id();
}

}  // namespace robot_localization

#endif  // ROBOT_LOCALIZATION__ACTION__DETAIL__SENSOR_COMMAND__BUILDER_HPP_

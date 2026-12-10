// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_manipulator:action/OmsCommand.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__ACTION__DETAIL__OMS_COMMAND__BUILDER_HPP_
#define ROBOT_MANIPULATOR__ACTION__DETAIL__OMS_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_manipulator/action/detail/oms_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_Goal_value
{
public:
  explicit Init_OmsCommand_Goal_value(::robot_manipulator::action::OmsCommand_Goal & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::action::OmsCommand_Goal value(::robot_manipulator::action::OmsCommand_Goal::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_Goal msg_;
};

class Init_OmsCommand_Goal_command
{
public:
  Init_OmsCommand_Goal_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OmsCommand_Goal_value command(::robot_manipulator::action::OmsCommand_Goal::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_OmsCommand_Goal_value(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_Goal>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_Goal_command();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_Result_final_height
{
public:
  explicit Init_OmsCommand_Result_final_height(::robot_manipulator::action::OmsCommand_Result & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::action::OmsCommand_Result final_height(::robot_manipulator::action::OmsCommand_Result::_final_height_type arg)
  {
    msg_.final_height = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_Result msg_;
};

class Init_OmsCommand_Result_success
{
public:
  Init_OmsCommand_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OmsCommand_Result_final_height success(::robot_manipulator::action::OmsCommand_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_OmsCommand_Result_final_height(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_Result>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_Result_success();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_Feedback_state
{
public:
  explicit Init_OmsCommand_Feedback_state(::robot_manipulator::action::OmsCommand_Feedback & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::action::OmsCommand_Feedback state(::robot_manipulator::action::OmsCommand_Feedback::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_Feedback msg_;
};

class Init_OmsCommand_Feedback_current_height
{
public:
  Init_OmsCommand_Feedback_current_height()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OmsCommand_Feedback_state current_height(::robot_manipulator::action::OmsCommand_Feedback::_current_height_type arg)
  {
    msg_.current_height = std::move(arg);
    return Init_OmsCommand_Feedback_state(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_Feedback>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_Feedback_current_height();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_SendGoal_Request_goal
{
public:
  explicit Init_OmsCommand_SendGoal_Request_goal(::robot_manipulator::action::OmsCommand_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::action::OmsCommand_SendGoal_Request goal(::robot_manipulator::action::OmsCommand_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_SendGoal_Request msg_;
};

class Init_OmsCommand_SendGoal_Request_goal_id
{
public:
  Init_OmsCommand_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OmsCommand_SendGoal_Request_goal goal_id(::robot_manipulator::action::OmsCommand_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_OmsCommand_SendGoal_Request_goal(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_SendGoal_Request>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_SendGoal_Request_goal_id();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_SendGoal_Response_stamp
{
public:
  explicit Init_OmsCommand_SendGoal_Response_stamp(::robot_manipulator::action::OmsCommand_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::action::OmsCommand_SendGoal_Response stamp(::robot_manipulator::action::OmsCommand_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_SendGoal_Response msg_;
};

class Init_OmsCommand_SendGoal_Response_accepted
{
public:
  Init_OmsCommand_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OmsCommand_SendGoal_Response_stamp accepted(::robot_manipulator::action::OmsCommand_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_OmsCommand_SendGoal_Response_stamp(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_SendGoal_Response>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_SendGoal_Response_accepted();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_GetResult_Request_goal_id
{
public:
  Init_OmsCommand_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_manipulator::action::OmsCommand_GetResult_Request goal_id(::robot_manipulator::action::OmsCommand_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_GetResult_Request>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_GetResult_Request_goal_id();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_GetResult_Response_result
{
public:
  explicit Init_OmsCommand_GetResult_Response_result(::robot_manipulator::action::OmsCommand_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::action::OmsCommand_GetResult_Response result(::robot_manipulator::action::OmsCommand_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_GetResult_Response msg_;
};

class Init_OmsCommand_GetResult_Response_status
{
public:
  Init_OmsCommand_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OmsCommand_GetResult_Response_result status(::robot_manipulator::action::OmsCommand_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_OmsCommand_GetResult_Response_result(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_GetResult_Response>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_GetResult_Response_status();
}

}  // namespace robot_manipulator


namespace robot_manipulator
{

namespace action
{

namespace builder
{

class Init_OmsCommand_FeedbackMessage_feedback
{
public:
  explicit Init_OmsCommand_FeedbackMessage_feedback(::robot_manipulator::action::OmsCommand_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::robot_manipulator::action::OmsCommand_FeedbackMessage feedback(::robot_manipulator::action::OmsCommand_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_FeedbackMessage msg_;
};

class Init_OmsCommand_FeedbackMessage_goal_id
{
public:
  Init_OmsCommand_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_OmsCommand_FeedbackMessage_feedback goal_id(::robot_manipulator::action::OmsCommand_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_OmsCommand_FeedbackMessage_feedback(msg_);
  }

private:
  ::robot_manipulator::action::OmsCommand_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_manipulator::action::OmsCommand_FeedbackMessage>()
{
  return robot_manipulator::action::builder::Init_OmsCommand_FeedbackMessage_goal_id();
}

}  // namespace robot_manipulator

#endif  // ROBOT_MANIPULATOR__ACTION__DETAIL__OMS_COMMAND__BUILDER_HPP_

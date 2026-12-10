// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from robot_control:action/ToPose.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__ACTION__DETAIL__TO_POSE__BUILDER_HPP_
#define ROBOT_CONTROL__ACTION__DETAIL__TO_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "robot_control/action/detail/to_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_Goal_theta
{
public:
  explicit Init_ToPose_Goal_theta(::robot_control::action::ToPose_Goal & msg)
  : msg_(msg)
  {}
  ::robot_control::action::ToPose_Goal theta(::robot_control::action::ToPose_Goal::_theta_type arg)
  {
    msg_.theta = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_Goal msg_;
};

class Init_ToPose_Goal_y
{
public:
  explicit Init_ToPose_Goal_y(::robot_control::action::ToPose_Goal & msg)
  : msg_(msg)
  {}
  Init_ToPose_Goal_theta y(::robot_control::action::ToPose_Goal::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_ToPose_Goal_theta(msg_);
  }

private:
  ::robot_control::action::ToPose_Goal msg_;
};

class Init_ToPose_Goal_x
{
public:
  Init_ToPose_Goal_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ToPose_Goal_y x(::robot_control::action::ToPose_Goal::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_ToPose_Goal_y(msg_);
  }

private:
  ::robot_control::action::ToPose_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_Goal>()
{
  return robot_control::action::builder::Init_ToPose_Goal_x();
}

}  // namespace robot_control


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_Result_success
{
public:
  Init_ToPose_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_control::action::ToPose_Result success(::robot_control::action::ToPose_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_Result>()
{
  return robot_control::action::builder::Init_ToPose_Result_success();
}

}  // namespace robot_control


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_Feedback_heading_error
{
public:
  explicit Init_ToPose_Feedback_heading_error(::robot_control::action::ToPose_Feedback & msg)
  : msg_(msg)
  {}
  ::robot_control::action::ToPose_Feedback heading_error(::robot_control::action::ToPose_Feedback::_heading_error_type arg)
  {
    msg_.heading_error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_Feedback msg_;
};

class Init_ToPose_Feedback_goal_reached
{
public:
  Init_ToPose_Feedback_goal_reached()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ToPose_Feedback_heading_error goal_reached(::robot_control::action::ToPose_Feedback::_goal_reached_type arg)
  {
    msg_.goal_reached = std::move(arg);
    return Init_ToPose_Feedback_heading_error(msg_);
  }

private:
  ::robot_control::action::ToPose_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_Feedback>()
{
  return robot_control::action::builder::Init_ToPose_Feedback_goal_reached();
}

}  // namespace robot_control


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_SendGoal_Request_goal
{
public:
  explicit Init_ToPose_SendGoal_Request_goal(::robot_control::action::ToPose_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::robot_control::action::ToPose_SendGoal_Request goal(::robot_control::action::ToPose_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_SendGoal_Request msg_;
};

class Init_ToPose_SendGoal_Request_goal_id
{
public:
  Init_ToPose_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ToPose_SendGoal_Request_goal goal_id(::robot_control::action::ToPose_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ToPose_SendGoal_Request_goal(msg_);
  }

private:
  ::robot_control::action::ToPose_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_SendGoal_Request>()
{
  return robot_control::action::builder::Init_ToPose_SendGoal_Request_goal_id();
}

}  // namespace robot_control


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_SendGoal_Response_stamp
{
public:
  explicit Init_ToPose_SendGoal_Response_stamp(::robot_control::action::ToPose_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::robot_control::action::ToPose_SendGoal_Response stamp(::robot_control::action::ToPose_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_SendGoal_Response msg_;
};

class Init_ToPose_SendGoal_Response_accepted
{
public:
  Init_ToPose_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ToPose_SendGoal_Response_stamp accepted(::robot_control::action::ToPose_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ToPose_SendGoal_Response_stamp(msg_);
  }

private:
  ::robot_control::action::ToPose_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_SendGoal_Response>()
{
  return robot_control::action::builder::Init_ToPose_SendGoal_Response_accepted();
}

}  // namespace robot_control


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_GetResult_Request_goal_id
{
public:
  Init_ToPose_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::robot_control::action::ToPose_GetResult_Request goal_id(::robot_control::action::ToPose_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_GetResult_Request>()
{
  return robot_control::action::builder::Init_ToPose_GetResult_Request_goal_id();
}

}  // namespace robot_control


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_GetResult_Response_result
{
public:
  explicit Init_ToPose_GetResult_Response_result(::robot_control::action::ToPose_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::robot_control::action::ToPose_GetResult_Response result(::robot_control::action::ToPose_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_GetResult_Response msg_;
};

class Init_ToPose_GetResult_Response_status
{
public:
  Init_ToPose_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ToPose_GetResult_Response_result status(::robot_control::action::ToPose_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ToPose_GetResult_Response_result(msg_);
  }

private:
  ::robot_control::action::ToPose_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_GetResult_Response>()
{
  return robot_control::action::builder::Init_ToPose_GetResult_Response_status();
}

}  // namespace robot_control


namespace robot_control
{

namespace action
{

namespace builder
{

class Init_ToPose_FeedbackMessage_feedback
{
public:
  explicit Init_ToPose_FeedbackMessage_feedback(::robot_control::action::ToPose_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::robot_control::action::ToPose_FeedbackMessage feedback(::robot_control::action::ToPose_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::robot_control::action::ToPose_FeedbackMessage msg_;
};

class Init_ToPose_FeedbackMessage_goal_id
{
public:
  Init_ToPose_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ToPose_FeedbackMessage_feedback goal_id(::robot_control::action::ToPose_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ToPose_FeedbackMessage_feedback(msg_);
  }

private:
  ::robot_control::action::ToPose_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::robot_control::action::ToPose_FeedbackMessage>()
{
  return robot_control::action::builder::Init_ToPose_FeedbackMessage_goal_id();
}

}  // namespace robot_control

#endif  // ROBOT_CONTROL__ACTION__DETAIL__TO_POSE__BUILDER_HPP_

// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from service_robot_system:action/ExecuteTask.idl
// generated code does not contain a copyright notice

#ifndef SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__EXECUTE_TASK__BUILDER_HPP_
#define SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__EXECUTE_TASK__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "service_robot_system/action/detail/execute_task__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_Goal_task_name
{
public:
  Init_ExecuteTask_Goal_task_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::service_robot_system::action::ExecuteTask_Goal task_name(::service_robot_system::action::ExecuteTask_Goal::_task_name_type arg)
  {
    msg_.task_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_Goal>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_Goal_task_name();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_Result_message
{
public:
  explicit Init_ExecuteTask_Result_message(::service_robot_system::action::ExecuteTask_Result & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::ExecuteTask_Result message(::service_robot_system::action::ExecuteTask_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_Result msg_;
};

class Init_ExecuteTask_Result_success
{
public:
  Init_ExecuteTask_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteTask_Result_message success(::service_robot_system::action::ExecuteTask_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ExecuteTask_Result_message(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_Result>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_Result_success();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_Feedback_current_step
{
public:
  explicit Init_ExecuteTask_Feedback_current_step(::service_robot_system::action::ExecuteTask_Feedback & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::ExecuteTask_Feedback current_step(::service_robot_system::action::ExecuteTask_Feedback::_current_step_type arg)
  {
    msg_.current_step = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_Feedback msg_;
};

class Init_ExecuteTask_Feedback_progress_percent
{
public:
  Init_ExecuteTask_Feedback_progress_percent()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteTask_Feedback_current_step progress_percent(::service_robot_system::action::ExecuteTask_Feedback::_progress_percent_type arg)
  {
    msg_.progress_percent = std::move(arg);
    return Init_ExecuteTask_Feedback_current_step(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_Feedback>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_Feedback_progress_percent();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_SendGoal_Request_goal
{
public:
  explicit Init_ExecuteTask_SendGoal_Request_goal(::service_robot_system::action::ExecuteTask_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::ExecuteTask_SendGoal_Request goal(::service_robot_system::action::ExecuteTask_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_SendGoal_Request msg_;
};

class Init_ExecuteTask_SendGoal_Request_goal_id
{
public:
  Init_ExecuteTask_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteTask_SendGoal_Request_goal goal_id(::service_robot_system::action::ExecuteTask_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ExecuteTask_SendGoal_Request_goal(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_SendGoal_Request>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_SendGoal_Request_goal_id();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_SendGoal_Response_stamp
{
public:
  explicit Init_ExecuteTask_SendGoal_Response_stamp(::service_robot_system::action::ExecuteTask_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::ExecuteTask_SendGoal_Response stamp(::service_robot_system::action::ExecuteTask_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_SendGoal_Response msg_;
};

class Init_ExecuteTask_SendGoal_Response_accepted
{
public:
  Init_ExecuteTask_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteTask_SendGoal_Response_stamp accepted(::service_robot_system::action::ExecuteTask_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ExecuteTask_SendGoal_Response_stamp(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_SendGoal_Response>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_SendGoal_Response_accepted();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_GetResult_Request_goal_id
{
public:
  Init_ExecuteTask_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::service_robot_system::action::ExecuteTask_GetResult_Request goal_id(::service_robot_system::action::ExecuteTask_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_GetResult_Request>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_GetResult_Request_goal_id();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_GetResult_Response_result
{
public:
  explicit Init_ExecuteTask_GetResult_Response_result(::service_robot_system::action::ExecuteTask_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::ExecuteTask_GetResult_Response result(::service_robot_system::action::ExecuteTask_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_GetResult_Response msg_;
};

class Init_ExecuteTask_GetResult_Response_status
{
public:
  Init_ExecuteTask_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteTask_GetResult_Response_result status(::service_robot_system::action::ExecuteTask_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ExecuteTask_GetResult_Response_result(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_GetResult_Response>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_GetResult_Response_status();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_ExecuteTask_FeedbackMessage_feedback
{
public:
  explicit Init_ExecuteTask_FeedbackMessage_feedback(::service_robot_system::action::ExecuteTask_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::ExecuteTask_FeedbackMessage feedback(::service_robot_system::action::ExecuteTask_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_FeedbackMessage msg_;
};

class Init_ExecuteTask_FeedbackMessage_goal_id
{
public:
  Init_ExecuteTask_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExecuteTask_FeedbackMessage_feedback goal_id(::service_robot_system::action::ExecuteTask_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ExecuteTask_FeedbackMessage_feedback(msg_);
  }

private:
  ::service_robot_system::action::ExecuteTask_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::ExecuteTask_FeedbackMessage>()
{
  return service_robot_system::action::builder::Init_ExecuteTask_FeedbackMessage_goal_id();
}

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__EXECUTE_TASK__BUILDER_HPP_

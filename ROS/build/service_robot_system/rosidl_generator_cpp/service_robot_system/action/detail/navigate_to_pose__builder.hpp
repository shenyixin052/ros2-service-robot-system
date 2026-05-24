// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from service_robot_system:action/NavigateToPose.idl
// generated code does not contain a copyright notice

#ifndef SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__BUILDER_HPP_
#define SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "service_robot_system/action/detail/navigate_to_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_Goal_target_pose
{
public:
  Init_NavigateToPose_Goal_target_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::service_robot_system::action::NavigateToPose_Goal target_pose(::service_robot_system::action::NavigateToPose_Goal::_target_pose_type arg)
  {
    msg_.target_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_Goal>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_Goal_target_pose();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_Result_message
{
public:
  explicit Init_NavigateToPose_Result_message(::service_robot_system::action::NavigateToPose_Result & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::NavigateToPose_Result message(::service_robot_system::action::NavigateToPose_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_Result msg_;
};

class Init_NavigateToPose_Result_success
{
public:
  Init_NavigateToPose_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToPose_Result_message success(::service_robot_system::action::NavigateToPose_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_NavigateToPose_Result_message(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_Result>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_Result_success();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_Feedback_status
{
public:
  explicit Init_NavigateToPose_Feedback_status(::service_robot_system::action::NavigateToPose_Feedback & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::NavigateToPose_Feedback status(::service_robot_system::action::NavigateToPose_Feedback::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_Feedback msg_;
};

class Init_NavigateToPose_Feedback_distance_remaining
{
public:
  Init_NavigateToPose_Feedback_distance_remaining()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToPose_Feedback_status distance_remaining(::service_robot_system::action::NavigateToPose_Feedback::_distance_remaining_type arg)
  {
    msg_.distance_remaining = std::move(arg);
    return Init_NavigateToPose_Feedback_status(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_Feedback>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_Feedback_distance_remaining();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_SendGoal_Request_goal
{
public:
  explicit Init_NavigateToPose_SendGoal_Request_goal(::service_robot_system::action::NavigateToPose_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::NavigateToPose_SendGoal_Request goal(::service_robot_system::action::NavigateToPose_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_SendGoal_Request msg_;
};

class Init_NavigateToPose_SendGoal_Request_goal_id
{
public:
  Init_NavigateToPose_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToPose_SendGoal_Request_goal goal_id(::service_robot_system::action::NavigateToPose_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_NavigateToPose_SendGoal_Request_goal(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_SendGoal_Request>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_SendGoal_Request_goal_id();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_SendGoal_Response_stamp
{
public:
  explicit Init_NavigateToPose_SendGoal_Response_stamp(::service_robot_system::action::NavigateToPose_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::NavigateToPose_SendGoal_Response stamp(::service_robot_system::action::NavigateToPose_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_SendGoal_Response msg_;
};

class Init_NavigateToPose_SendGoal_Response_accepted
{
public:
  Init_NavigateToPose_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToPose_SendGoal_Response_stamp accepted(::service_robot_system::action::NavigateToPose_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_NavigateToPose_SendGoal_Response_stamp(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_SendGoal_Response>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_SendGoal_Response_accepted();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_GetResult_Request_goal_id
{
public:
  Init_NavigateToPose_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::service_robot_system::action::NavigateToPose_GetResult_Request goal_id(::service_robot_system::action::NavigateToPose_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_GetResult_Request>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_GetResult_Request_goal_id();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_GetResult_Response_result
{
public:
  explicit Init_NavigateToPose_GetResult_Response_result(::service_robot_system::action::NavigateToPose_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::NavigateToPose_GetResult_Response result(::service_robot_system::action::NavigateToPose_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_GetResult_Response msg_;
};

class Init_NavigateToPose_GetResult_Response_status
{
public:
  Init_NavigateToPose_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToPose_GetResult_Response_result status(::service_robot_system::action::NavigateToPose_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_NavigateToPose_GetResult_Response_result(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_GetResult_Response>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_GetResult_Response_status();
}

}  // namespace service_robot_system


namespace service_robot_system
{

namespace action
{

namespace builder
{

class Init_NavigateToPose_FeedbackMessage_feedback
{
public:
  explicit Init_NavigateToPose_FeedbackMessage_feedback(::service_robot_system::action::NavigateToPose_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::service_robot_system::action::NavigateToPose_FeedbackMessage feedback(::service_robot_system::action::NavigateToPose_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_FeedbackMessage msg_;
};

class Init_NavigateToPose_FeedbackMessage_goal_id
{
public:
  Init_NavigateToPose_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_NavigateToPose_FeedbackMessage_feedback goal_id(::service_robot_system::action::NavigateToPose_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_NavigateToPose_FeedbackMessage_feedback(msg_);
  }

private:
  ::service_robot_system::action::NavigateToPose_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::action::NavigateToPose_FeedbackMessage>()
{
  return service_robot_system::action::builder::Init_NavigateToPose_FeedbackMessage_goal_id();
}

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__BUILDER_HPP_

// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from service_robot_system:action/NavigateToPose.idl
// generated code does not contain a copyright notice

#ifndef SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__TRAITS_HPP_
#define SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "service_robot_system/action/detail/navigate_to_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose_stamped__traits.hpp"

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: target_pose
  {
    out << "target_pose: ";
    to_flow_style_yaml(msg.target_pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: target_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_pose:\n";
    to_block_style_yaml(msg.target_pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_Goal & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_Goal>()
{
  return "service_robot_system::action::NavigateToPose_Goal";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_Goal>()
{
  return "service_robot_system/action/NavigateToPose_Goal";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_Goal>
  : std::integral_constant<bool, has_fixed_size<geometry_msgs::msg::PoseStamped>::value> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_Goal>
  : std::integral_constant<bool, has_bounded_size<geometry_msgs::msg::PoseStamped>::value> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_Result & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_Result>()
{
  return "service_robot_system::action::NavigateToPose_Result";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_Result>()
{
  return "service_robot_system/action/NavigateToPose_Result";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: distance_remaining
  {
    out << "distance_remaining: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_remaining, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: distance_remaining
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "distance_remaining: ";
    rosidl_generator_traits::value_to_yaml(msg.distance_remaining, out);
    out << "\n";
  }

  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_Feedback & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_Feedback>()
{
  return "service_robot_system::action::NavigateToPose_Feedback";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_Feedback>()
{
  return "service_robot_system/action/NavigateToPose_Feedback";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "service_robot_system/action/detail/navigate_to_pose__traits.hpp"

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_SendGoal_Request & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_SendGoal_Request>()
{
  return "service_robot_system::action::NavigateToPose_SendGoal_Request";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_SendGoal_Request>()
{
  return "service_robot_system/action/NavigateToPose_SendGoal_Request";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<service_robot_system::action::NavigateToPose_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<service_robot_system::action::NavigateToPose_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_SendGoal_Response & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_SendGoal_Response>()
{
  return "service_robot_system::action::NavigateToPose_SendGoal_Response";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_SendGoal_Response>()
{
  return "service_robot_system/action/NavigateToPose_SendGoal_Response";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_SendGoal>()
{
  return "service_robot_system::action::NavigateToPose_SendGoal";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_SendGoal>()
{
  return "service_robot_system/action/NavigateToPose_SendGoal";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<service_robot_system::action::NavigateToPose_SendGoal_Request>::value &&
    has_fixed_size<service_robot_system::action::NavigateToPose_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<service_robot_system::action::NavigateToPose_SendGoal_Request>::value &&
    has_bounded_size<service_robot_system::action::NavigateToPose_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<service_robot_system::action::NavigateToPose_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<service_robot_system::action::NavigateToPose_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<service_robot_system::action::NavigateToPose_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_GetResult_Request & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_GetResult_Request>()
{
  return "service_robot_system::action::NavigateToPose_GetResult_Request";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_GetResult_Request>()
{
  return "service_robot_system/action/NavigateToPose_GetResult_Request";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "service_robot_system/action/detail/navigate_to_pose__traits.hpp"

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_GetResult_Response & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_GetResult_Response>()
{
  return "service_robot_system::action::NavigateToPose_GetResult_Response";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_GetResult_Response>()
{
  return "service_robot_system/action/NavigateToPose_GetResult_Response";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<service_robot_system::action::NavigateToPose_Result>::value> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<service_robot_system::action::NavigateToPose_Result>::value> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_GetResult>()
{
  return "service_robot_system::action::NavigateToPose_GetResult";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_GetResult>()
{
  return "service_robot_system/action/NavigateToPose_GetResult";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<service_robot_system::action::NavigateToPose_GetResult_Request>::value &&
    has_fixed_size<service_robot_system::action::NavigateToPose_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<service_robot_system::action::NavigateToPose_GetResult_Request>::value &&
    has_bounded_size<service_robot_system::action::NavigateToPose_GetResult_Response>::value
  >
{
};

template<>
struct is_service<service_robot_system::action::NavigateToPose_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<service_robot_system::action::NavigateToPose_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<service_robot_system::action::NavigateToPose_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "service_robot_system/action/detail/navigate_to_pose__traits.hpp"

namespace service_robot_system
{

namespace action
{

inline void to_flow_style_yaml(
  const NavigateToPose_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const NavigateToPose_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const NavigateToPose_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace service_robot_system

namespace rosidl_generator_traits
{

[[deprecated("use service_robot_system::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const service_robot_system::action::NavigateToPose_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  service_robot_system::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use service_robot_system::action::to_yaml() instead")]]
inline std::string to_yaml(const service_robot_system::action::NavigateToPose_FeedbackMessage & msg)
{
  return service_robot_system::action::to_yaml(msg);
}

template<>
inline const char * data_type<service_robot_system::action::NavigateToPose_FeedbackMessage>()
{
  return "service_robot_system::action::NavigateToPose_FeedbackMessage";
}

template<>
inline const char * name<service_robot_system::action::NavigateToPose_FeedbackMessage>()
{
  return "service_robot_system/action/NavigateToPose_FeedbackMessage";
}

template<>
struct has_fixed_size<service_robot_system::action::NavigateToPose_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<service_robot_system::action::NavigateToPose_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<service_robot_system::action::NavigateToPose_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<service_robot_system::action::NavigateToPose_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<service_robot_system::action::NavigateToPose_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<service_robot_system::action::NavigateToPose>
  : std::true_type
{
};

template<>
struct is_action_goal<service_robot_system::action::NavigateToPose_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<service_robot_system::action::NavigateToPose_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<service_robot_system::action::NavigateToPose_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__TRAITS_HPP_

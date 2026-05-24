// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from service_robot_system:action/NavigateToPose.idl
// generated code does not contain a copyright notice

#ifndef SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__STRUCT_H_
#define SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_Goal
{
  geometry_msgs__msg__PoseStamped target_pose;
} service_robot_system__action__NavigateToPose_Goal;

// Struct for a sequence of service_robot_system__action__NavigateToPose_Goal.
typedef struct service_robot_system__action__NavigateToPose_Goal__Sequence
{
  service_robot_system__action__NavigateToPose_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_Result
{
  bool success;
  rosidl_runtime_c__String message;
} service_robot_system__action__NavigateToPose_Result;

// Struct for a sequence of service_robot_system__action__NavigateToPose_Result.
typedef struct service_robot_system__action__NavigateToPose_Result__Sequence
{
  service_robot_system__action__NavigateToPose_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'status'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_Feedback
{
  float distance_remaining;
  rosidl_runtime_c__String status;
} service_robot_system__action__NavigateToPose_Feedback;

// Struct for a sequence of service_robot_system__action__NavigateToPose_Feedback.
typedef struct service_robot_system__action__NavigateToPose_Feedback__Sequence
{
  service_robot_system__action__NavigateToPose_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "service_robot_system/action/detail/navigate_to_pose__struct.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  service_robot_system__action__NavigateToPose_Goal goal;
} service_robot_system__action__NavigateToPose_SendGoal_Request;

// Struct for a sequence of service_robot_system__action__NavigateToPose_SendGoal_Request.
typedef struct service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence
{
  service_robot_system__action__NavigateToPose_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} service_robot_system__action__NavigateToPose_SendGoal_Response;

// Struct for a sequence of service_robot_system__action__NavigateToPose_SendGoal_Response.
typedef struct service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence
{
  service_robot_system__action__NavigateToPose_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} service_robot_system__action__NavigateToPose_GetResult_Request;

// Struct for a sequence of service_robot_system__action__NavigateToPose_GetResult_Request.
typedef struct service_robot_system__action__NavigateToPose_GetResult_Request__Sequence
{
  service_robot_system__action__NavigateToPose_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "service_robot_system/action/detail/navigate_to_pose__struct.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_GetResult_Response
{
  int8_t status;
  service_robot_system__action__NavigateToPose_Result result;
} service_robot_system__action__NavigateToPose_GetResult_Response;

// Struct for a sequence of service_robot_system__action__NavigateToPose_GetResult_Response.
typedef struct service_robot_system__action__NavigateToPose_GetResult_Response__Sequence
{
  service_robot_system__action__NavigateToPose_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "service_robot_system/action/detail/navigate_to_pose__struct.h"

/// Struct defined in action/NavigateToPose in the package service_robot_system.
typedef struct service_robot_system__action__NavigateToPose_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  service_robot_system__action__NavigateToPose_Feedback feedback;
} service_robot_system__action__NavigateToPose_FeedbackMessage;

// Struct for a sequence of service_robot_system__action__NavigateToPose_FeedbackMessage.
typedef struct service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence
{
  service_robot_system__action__NavigateToPose_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__NAVIGATE_TO_POSE__STRUCT_H_

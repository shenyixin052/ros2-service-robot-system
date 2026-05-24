// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from service_robot_system:action/ExecuteTask.idl
// generated code does not contain a copyright notice

#ifndef SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__EXECUTE_TASK__STRUCT_HPP_
#define SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__EXECUTE_TASK__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_Goal __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_Goal __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_Goal_
{
  using Type = ExecuteTask_Goal_<ContainerAllocator>;

  explicit ExecuteTask_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->task_name = "";
    }
  }

  explicit ExecuteTask_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : task_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->task_name = "";
    }
  }

  // field types and members
  using _task_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _task_name_type task_name;

  // setters for named parameter idiom
  Type & set__task_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->task_name = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_Goal
    std::shared_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_Goal
    std::shared_ptr<service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_Goal_ & other) const
  {
    if (this->task_name != other.task_name) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_Goal_

// alias to use template instance with default allocator
using ExecuteTask_Goal =
  service_robot_system::action::ExecuteTask_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system


#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_Result __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_Result __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_Result_
{
  using Type = ExecuteTask_Result_<ContainerAllocator>;

  explicit ExecuteTask_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit ExecuteTask_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_Result
    std::shared_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_Result
    std::shared_ptr<service_robot_system::action::ExecuteTask_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_Result_

// alias to use template instance with default allocator
using ExecuteTask_Result =
  service_robot_system::action::ExecuteTask_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system


#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_Feedback __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_Feedback_
{
  using Type = ExecuteTask_Feedback_<ContainerAllocator>;

  explicit ExecuteTask_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->progress_percent = 0.0f;
      this->current_step = "";
    }
  }

  explicit ExecuteTask_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : current_step(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->progress_percent = 0.0f;
      this->current_step = "";
    }
  }

  // field types and members
  using _progress_percent_type =
    float;
  _progress_percent_type progress_percent;
  using _current_step_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _current_step_type current_step;

  // setters for named parameter idiom
  Type & set__progress_percent(
    const float & _arg)
  {
    this->progress_percent = _arg;
    return *this;
  }
  Type & set__current_step(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->current_step = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_Feedback
    std::shared_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_Feedback
    std::shared_ptr<service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_Feedback_ & other) const
  {
    if (this->progress_percent != other.progress_percent) {
      return false;
    }
    if (this->current_step != other.current_step) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_Feedback_

// alias to use template instance with default allocator
using ExecuteTask_Feedback =
  service_robot_system::action::ExecuteTask_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "service_robot_system/action/detail/execute_task__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Request __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_SendGoal_Request_
{
  using Type = ExecuteTask_SendGoal_Request_<ContainerAllocator>;

  explicit ExecuteTask_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit ExecuteTask_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const service_robot_system::action::ExecuteTask_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Request
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Request
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_SendGoal_Request_

// alias to use template instance with default allocator
using ExecuteTask_SendGoal_Request =
  service_robot_system::action::ExecuteTask_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Response __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_SendGoal_Response_
{
  using Type = ExecuteTask_SendGoal_Response_<ContainerAllocator>;

  explicit ExecuteTask_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit ExecuteTask_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Response
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_SendGoal_Response
    std::shared_ptr<service_robot_system::action::ExecuteTask_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_SendGoal_Response_

// alias to use template instance with default allocator
using ExecuteTask_SendGoal_Response =
  service_robot_system::action::ExecuteTask_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system

namespace service_robot_system
{

namespace action
{

struct ExecuteTask_SendGoal
{
  using Request = service_robot_system::action::ExecuteTask_SendGoal_Request;
  using Response = service_robot_system::action::ExecuteTask_SendGoal_Response;
};

}  // namespace action

}  // namespace service_robot_system


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Request __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_GetResult_Request_
{
  using Type = ExecuteTask_GetResult_Request_<ContainerAllocator>;

  explicit ExecuteTask_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit ExecuteTask_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Request
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Request
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_GetResult_Request_

// alias to use template instance with default allocator
using ExecuteTask_GetResult_Request =
  service_robot_system::action::ExecuteTask_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system


// Include directives for member types
// Member 'result'
// already included above
// #include "service_robot_system/action/detail/execute_task__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Response __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_GetResult_Response_
{
  using Type = ExecuteTask_GetResult_Response_<ContainerAllocator>;

  explicit ExecuteTask_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit ExecuteTask_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    service_robot_system::action::ExecuteTask_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const service_robot_system::action::ExecuteTask_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Response
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_GetResult_Response
    std::shared_ptr<service_robot_system::action::ExecuteTask_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_GetResult_Response_

// alias to use template instance with default allocator
using ExecuteTask_GetResult_Response =
  service_robot_system::action::ExecuteTask_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system

namespace service_robot_system
{

namespace action
{

struct ExecuteTask_GetResult
{
  using Request = service_robot_system::action::ExecuteTask_GetResult_Request;
  using Response = service_robot_system::action::ExecuteTask_GetResult_Response;
};

}  // namespace action

}  // namespace service_robot_system


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "service_robot_system/action/detail/execute_task__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__service_robot_system__action__ExecuteTask_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__service_robot_system__action__ExecuteTask_FeedbackMessage __declspec(deprecated)
#endif

namespace service_robot_system
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct ExecuteTask_FeedbackMessage_
{
  using Type = ExecuteTask_FeedbackMessage_<ContainerAllocator>;

  explicit ExecuteTask_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit ExecuteTask_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const service_robot_system::action::ExecuteTask_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_FeedbackMessage
    std::shared_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__service_robot_system__action__ExecuteTask_FeedbackMessage
    std::shared_ptr<service_robot_system::action::ExecuteTask_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExecuteTask_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExecuteTask_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExecuteTask_FeedbackMessage_

// alias to use template instance with default allocator
using ExecuteTask_FeedbackMessage =
  service_robot_system::action::ExecuteTask_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace service_robot_system

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace service_robot_system
{

namespace action
{

struct ExecuteTask
{
  /// The goal message defined in the action definition.
  using Goal = service_robot_system::action::ExecuteTask_Goal;
  /// The result message defined in the action definition.
  using Result = service_robot_system::action::ExecuteTask_Result;
  /// The feedback message defined in the action definition.
  using Feedback = service_robot_system::action::ExecuteTask_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = service_robot_system::action::ExecuteTask_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = service_robot_system::action::ExecuteTask_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = service_robot_system::action::ExecuteTask_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct ExecuteTask ExecuteTask;

}  // namespace action

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__ACTION__DETAIL__EXECUTE_TASK__STRUCT_HPP_

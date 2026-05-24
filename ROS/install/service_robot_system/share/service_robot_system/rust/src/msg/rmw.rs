#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "service_robot_system__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__service_robot_system__msg__ObjectPosition() -> *const std::ffi::c_void;
}

#[link(name = "service_robot_system__rosidl_generator_c")]
extern "C" {
    fn service_robot_system__msg__ObjectPosition__init(msg: *mut ObjectPosition) -> bool;
    fn service_robot_system__msg__ObjectPosition__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ObjectPosition>, size: usize) -> bool;
    fn service_robot_system__msg__ObjectPosition__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ObjectPosition>);
    fn service_robot_system__msg__ObjectPosition__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ObjectPosition>, out_seq: *mut rosidl_runtime_rs::Sequence<ObjectPosition>) -> bool;
}

// Corresponds to service_robot_system__msg__ObjectPosition
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObjectPosition {
    /// 颜色名称，如"red","blue","green"
    pub color: rosidl_runtime_rs::String,

    /// 相对机器人的x坐标（米）
    pub x: f32,

    /// 相对机器人的y坐标（米）
    pub y: f32,

    /// 相对机器人的z坐标（米）
    pub z: f32,

    /// 置信度 0-1
    pub confidence: f32,

}



impl Default for ObjectPosition {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !service_robot_system__msg__ObjectPosition__init(&mut msg as *mut _) {
        panic!("Call to service_robot_system__msg__ObjectPosition__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ObjectPosition {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { service_robot_system__msg__ObjectPosition__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { service_robot_system__msg__ObjectPosition__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { service_robot_system__msg__ObjectPosition__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ObjectPosition {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ObjectPosition where Self: Sized {
  const TYPE_NAME: &'static str = "service_robot_system/msg/ObjectPosition";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__service_robot_system__msg__ObjectPosition() }
  }
}



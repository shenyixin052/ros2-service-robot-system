#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to service_robot_system__msg__ObjectPosition

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ObjectPosition {
    /// 颜色名称，如"red","blue","green"
    pub color: std::string::String,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::ObjectPosition::default())
  }
}

impl rosidl_runtime_rs::Message for ObjectPosition {
  type RmwMsg = super::msg::rmw::ObjectPosition;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        color: msg.color.as_str().into(),
        x: msg.x,
        y: msg.y,
        z: msg.z,
        confidence: msg.confidence,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        color: msg.color.as_str().into(),
      x: msg.x,
      y: msg.y,
      z: msg.z,
      confidence: msg.confidence,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      color: msg.color.to_string(),
      x: msg.x,
      y: msg.y,
      z: msg.z,
      confidence: msg.confidence,
    }
  }
}



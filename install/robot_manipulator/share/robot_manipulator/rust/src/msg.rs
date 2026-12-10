#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to robot_manipulator__msg__GetServo

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetServo {

    // This member is not documented.
    #[allow(missing_docs)]
    pub servo: Vec<std::string::String>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: Vec<f64>,

}



impl Default for GetServo {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::GetServo::default())
  }
}

impl rosidl_runtime_rs::Message for GetServo {
  type RmwMsg = super::msg::rmw::GetServo;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        servo: msg.servo
          .into_iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        angle: msg.angle.as_slice().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        servo: msg.servo
          .iter()
          .map(|elem| elem.as_str().into())
          .collect(),
        angle: msg.angle.as_slice().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      servo: msg.servo
          .into_iter()
          .map(|elem| elem.to_string())
          .collect(),
      angle: msg.angle.into(),
    }
  }
}



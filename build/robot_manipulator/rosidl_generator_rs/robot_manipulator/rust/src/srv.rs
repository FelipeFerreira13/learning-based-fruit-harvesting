#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to robot_manipulator__srv__SetServo_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetServo_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub servo: std::string::String,

}



impl Default for SetServo_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetServo_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetServo_Request {
  type RmwMsg = super::srv::rmw::SetServo_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        angle: msg.angle,
        servo: msg.servo.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      angle: msg.angle,
        servo: msg.servo.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      angle: msg.angle,
      servo: msg.servo.to_string(),
    }
  }
}


// Corresponds to robot_manipulator__srv__SetServo_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetServo_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for SetServo_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetServo_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetServo_Response {
  type RmwMsg = super::srv::rmw::SetServo_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
    }
  }
}






#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_manipulator__srv__SetServo() -> *const std::ffi::c_void;
}

// Corresponds to robot_manipulator__srv__SetServo
#[allow(missing_docs, non_camel_case_types)]
pub struct SetServo;

impl rosidl_runtime_rs::Service for SetServo {
    type Request = SetServo_Request;
    type Response = SetServo_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_manipulator__srv__SetServo() }
    }
}



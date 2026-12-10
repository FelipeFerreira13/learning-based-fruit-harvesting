#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to robot_localization__srv__GetData_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetData_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub sensor: std::string::String,

}



impl Default for GetData_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetData_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetData_Request {
  type RmwMsg = super::srv::rmw::GetData_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        sensor: msg.sensor.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        sensor: msg.sensor.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      sensor: msg.sensor.to_string(),
    }
  }
}


// Corresponds to robot_localization__srv__GetData_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetData_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub data: f32,

}



impl Default for GetData_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetData_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetData_Response {
  type RmwMsg = super::srv::rmw::GetData_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        data: msg.data,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      data: msg.data,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      data: msg.data,
    }
  }
}


// Corresponds to robot_localization__srv__GetAngle_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetAngle_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: f32,

}



impl Default for GetAngle_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetAngle_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetAngle_Request {
  type RmwMsg = super::srv::rmw::GetAngle_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        angle: msg.angle,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      angle: msg.angle,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      angle: msg.angle,
    }
  }
}


// Corresponds to robot_localization__srv__GetAngle_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetAngle_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: f32,

}



impl Default for GetAngle_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetAngle_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetAngle_Response {
  type RmwMsg = super::srv::rmw::GetAngle_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        angle: msg.angle,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      angle: msg.angle,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      angle: msg.angle,
    }
  }
}


// Corresponds to robot_localization__srv__GetButton_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetButton_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub value: bool,

}



impl Default for GetButton_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetButton_Request::default())
  }
}

impl rosidl_runtime_rs::Message for GetButton_Request {
  type RmwMsg = super::srv::rmw::GetButton_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        value: msg.value,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      value: msg.value,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      value: msg.value,
    }
  }
}


// Corresponds to robot_localization__srv__GetButton_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetButton_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub result: bool,

}



impl Default for GetButton_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::GetButton_Response::default())
  }
}

impl rosidl_runtime_rs::Message for GetButton_Response {
  type RmwMsg = super::srv::rmw::GetButton_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        result: msg.result,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      result: msg.result,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      result: msg.result,
    }
  }
}


// Corresponds to robot_localization__srv__SensorDriver_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SensorDriver_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub dist: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub direction: std::string::String,

}



impl Default for SensorDriver_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SensorDriver_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SensorDriver_Request {
  type RmwMsg = super::srv::rmw::SensorDriver_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        dist: msg.dist,
        direction: msg.direction.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      dist: msg.dist,
        direction: msg.direction.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      dist: msg.dist,
      direction: msg.direction.to_string(),
    }
  }
}


// Corresponds to robot_localization__srv__SensorDriver_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SensorDriver_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for SensorDriver_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SensorDriver_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SensorDriver_Response {
  type RmwMsg = super::srv::rmw::SensorDriver_Response;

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






#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetData() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__GetData
#[allow(missing_docs, non_camel_case_types)]
pub struct GetData;

impl rosidl_runtime_rs::Service for GetData {
    type Request = GetData_Request;
    type Response = GetData_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetData() }
    }
}




#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetAngle() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__GetAngle
#[allow(missing_docs, non_camel_case_types)]
pub struct GetAngle;

impl rosidl_runtime_rs::Service for GetAngle {
    type Request = GetAngle_Request;
    type Response = GetAngle_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetAngle() }
    }
}




#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetButton() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__GetButton
#[allow(missing_docs, non_camel_case_types)]
pub struct GetButton;

impl rosidl_runtime_rs::Service for GetButton {
    type Request = GetButton_Request;
    type Response = GetButton_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__GetButton() }
    }
}




#[link(name = "robot_localization__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__SensorDriver() -> *const std::ffi::c_void;
}

// Corresponds to robot_localization__srv__SensorDriver
#[allow(missing_docs, non_camel_case_types)]
pub struct SensorDriver;

impl rosidl_runtime_rs::Service for SensorDriver {
    type Request = SensorDriver_Request;
    type Response = SensorDriver_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_localization__srv__SensorDriver() }
    }
}



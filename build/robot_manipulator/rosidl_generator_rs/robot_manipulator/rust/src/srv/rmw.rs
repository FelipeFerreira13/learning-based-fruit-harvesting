#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__srv__SetServo_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__srv__SetServo_Request__init(msg: *mut SetServo_Request) -> bool;
    fn robot_manipulator__srv__SetServo_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Request>, size: usize) -> bool;
    fn robot_manipulator__srv__SetServo_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Request>);
    fn robot_manipulator__srv__SetServo_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetServo_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetServo_Request>) -> bool;
}

// Corresponds to robot_manipulator__srv__SetServo_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetServo_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub angle: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub servo: rosidl_runtime_rs::String,

}



impl Default for SetServo_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__srv__SetServo_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__srv__SetServo_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetServo_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__srv__SetServo_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__srv__SetServo_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__srv__SetServo_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetServo_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetServo_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/srv/SetServo_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__srv__SetServo_Request() }
  }
}


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__srv__SetServo_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__srv__SetServo_Response__init(msg: *mut SetServo_Response) -> bool;
    fn robot_manipulator__srv__SetServo_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Response>, size: usize) -> bool;
    fn robot_manipulator__srv__SetServo_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetServo_Response>);
    fn robot_manipulator__srv__SetServo_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetServo_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetServo_Response>) -> bool;
}

// Corresponds to robot_manipulator__srv__SetServo_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetServo_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for SetServo_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__srv__SetServo_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__srv__SetServo_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetServo_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__srv__SetServo_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__srv__SetServo_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__srv__SetServo_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetServo_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetServo_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/srv/SetServo_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__srv__SetServo_Response() }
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



#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__CancelToPose_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__CancelToPose_Request__init(msg: *mut CancelToPose_Request) -> bool;
    fn robot_control__srv__CancelToPose_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CancelToPose_Request>, size: usize) -> bool;
    fn robot_control__srv__CancelToPose_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CancelToPose_Request>);
    fn robot_control__srv__CancelToPose_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CancelToPose_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<CancelToPose_Request>) -> bool;
}

// Corresponds to robot_control__srv__CancelToPose_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CancelToPose_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for CancelToPose_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__CancelToPose_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__CancelToPose_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CancelToPose_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__CancelToPose_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__CancelToPose_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__CancelToPose_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CancelToPose_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CancelToPose_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/CancelToPose_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__CancelToPose_Request() }
  }
}


#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__CancelToPose_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__CancelToPose_Response__init(msg: *mut CancelToPose_Response) -> bool;
    fn robot_control__srv__CancelToPose_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<CancelToPose_Response>, size: usize) -> bool;
    fn robot_control__srv__CancelToPose_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<CancelToPose_Response>);
    fn robot_control__srv__CancelToPose_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<CancelToPose_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<CancelToPose_Response>) -> bool;
}

// Corresponds to robot_control__srv__CancelToPose_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct CancelToPose_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for CancelToPose_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__CancelToPose_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__CancelToPose_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for CancelToPose_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__CancelToPose_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__CancelToPose_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__CancelToPose_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for CancelToPose_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for CancelToPose_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/CancelToPose_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__CancelToPose_Response() }
  }
}


#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__SetSpeed_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__SetSpeed_Request__init(msg: *mut SetSpeed_Request) -> bool;
    fn robot_control__srv__SetSpeed_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetSpeed_Request>, size: usize) -> bool;
    fn robot_control__srv__SetSpeed_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetSpeed_Request>);
    fn robot_control__srv__SetSpeed_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetSpeed_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetSpeed_Request>) -> bool;
}

// Corresponds to robot_control__srv__SetSpeed_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetSpeed_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub motor: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub speed: f32,

}



impl Default for SetSpeed_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__SetSpeed_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__SetSpeed_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetSpeed_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__SetSpeed_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__SetSpeed_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__SetSpeed_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetSpeed_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetSpeed_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/SetSpeed_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__SetSpeed_Request() }
  }
}


#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__SetSpeed_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__SetSpeed_Response__init(msg: *mut SetSpeed_Response) -> bool;
    fn robot_control__srv__SetSpeed_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetSpeed_Response>, size: usize) -> bool;
    fn robot_control__srv__SetSpeed_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetSpeed_Response>);
    fn robot_control__srv__SetSpeed_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetSpeed_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetSpeed_Response>) -> bool;
}

// Corresponds to robot_control__srv__SetSpeed_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetSpeed_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for SetSpeed_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__SetSpeed_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__SetSpeed_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetSpeed_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__SetSpeed_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__SetSpeed_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__SetSpeed_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetSpeed_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetSpeed_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/SetSpeed_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__SetSpeed_Response() }
  }
}


#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__GetEncoder_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__GetEncoder_Request__init(msg: *mut GetEncoder_Request) -> bool;
    fn robot_control__srv__GetEncoder_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetEncoder_Request>, size: usize) -> bool;
    fn robot_control__srv__GetEncoder_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetEncoder_Request>);
    fn robot_control__srv__GetEncoder_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetEncoder_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<GetEncoder_Request>) -> bool;
}

// Corresponds to robot_control__srv__GetEncoder_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetEncoder_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub motor: i32,

}



impl Default for GetEncoder_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__GetEncoder_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__GetEncoder_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetEncoder_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__GetEncoder_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__GetEncoder_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__GetEncoder_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetEncoder_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetEncoder_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/GetEncoder_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__GetEncoder_Request() }
  }
}


#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__GetEncoder_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__GetEncoder_Response__init(msg: *mut GetEncoder_Response) -> bool;
    fn robot_control__srv__GetEncoder_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GetEncoder_Response>, size: usize) -> bool;
    fn robot_control__srv__GetEncoder_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GetEncoder_Response>);
    fn robot_control__srv__GetEncoder_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GetEncoder_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<GetEncoder_Response>) -> bool;
}

// Corresponds to robot_control__srv__GetEncoder_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GetEncoder_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub encoder: i32,

}



impl Default for GetEncoder_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__GetEncoder_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__GetEncoder_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GetEncoder_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__GetEncoder_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__GetEncoder_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__GetEncoder_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GetEncoder_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GetEncoder_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/GetEncoder_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__GetEncoder_Response() }
  }
}


#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__Pid_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__Pid_Request__init(msg: *mut Pid_Request) -> bool;
    fn robot_control__srv__Pid_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Pid_Request>, size: usize) -> bool;
    fn robot_control__srv__Pid_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Pid_Request>);
    fn robot_control__srv__Pid_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Pid_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<Pid_Request>) -> bool;
}

// Corresponds to robot_control__srv__Pid_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Pid_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub p: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub i: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub d: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub i_max: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub i_min: f32,

}



impl Default for Pid_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__Pid_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__Pid_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Pid_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__Pid_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__Pid_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__Pid_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Pid_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Pid_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/Pid_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__Pid_Request() }
  }
}


#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__Pid_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_control__rosidl_generator_c")]
extern "C" {
    fn robot_control__srv__Pid_Response__init(msg: *mut Pid_Response) -> bool;
    fn robot_control__srv__Pid_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Pid_Response>, size: usize) -> bool;
    fn robot_control__srv__Pid_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Pid_Response>);
    fn robot_control__srv__Pid_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Pid_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<Pid_Response>) -> bool;
}

// Corresponds to robot_control__srv__Pid_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Pid_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: bool,

}



impl Default for Pid_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_control__srv__Pid_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_control__srv__Pid_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Pid_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__Pid_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__Pid_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_control__srv__Pid_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Pid_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Pid_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_control/srv/Pid_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_control__srv__Pid_Response() }
  }
}






#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__CancelToPose() -> *const std::ffi::c_void;
}

// Corresponds to robot_control__srv__CancelToPose
#[allow(missing_docs, non_camel_case_types)]
pub struct CancelToPose;

impl rosidl_runtime_rs::Service for CancelToPose {
    type Request = CancelToPose_Request;
    type Response = CancelToPose_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__CancelToPose() }
    }
}




#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__SetSpeed() -> *const std::ffi::c_void;
}

// Corresponds to robot_control__srv__SetSpeed
#[allow(missing_docs, non_camel_case_types)]
pub struct SetSpeed;

impl rosidl_runtime_rs::Service for SetSpeed {
    type Request = SetSpeed_Request;
    type Response = SetSpeed_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__SetSpeed() }
    }
}




#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__GetEncoder() -> *const std::ffi::c_void;
}

// Corresponds to robot_control__srv__GetEncoder
#[allow(missing_docs, non_camel_case_types)]
pub struct GetEncoder;

impl rosidl_runtime_rs::Service for GetEncoder {
    type Request = GetEncoder_Request;
    type Response = GetEncoder_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__GetEncoder() }
    }
}




#[link(name = "robot_control__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__Pid() -> *const std::ffi::c_void;
}

// Corresponds to robot_control__srv__Pid
#[allow(missing_docs, non_camel_case_types)]
pub struct Pid;

impl rosidl_runtime_rs::Service for Pid {
    type Request = Pid_Request;
    type Response = Pid_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_control__srv__Pid() }
    }
}




#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_Goal() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_Goal__init(msg: *mut OmsCommand_Goal) -> bool;
    fn robot_manipulator__action__OmsCommand_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Goal>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Goal>);
    fn robot_manipulator__action__OmsCommand_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Goal>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_Goal {

    // This member is not documented.
    #[allow(missing_docs)]
    pub command: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub value: f64,

}

impl OmsCommand_Goal {

    // This constant is not documented.
    #[allow(missing_docs)]
    pub const DRIVE: u8 = 0;


    // This constant is not documented.
    #[allow(missing_docs)]
    pub const RESET: u8 = 1;

}


impl Default for OmsCommand_Goal {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_Goal__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_Goal() }
  }
}


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_Result() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_Result__init(msg: *mut OmsCommand_Result) -> bool;
    fn robot_manipulator__action__OmsCommand_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Result>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Result>);
    fn robot_manipulator__action__OmsCommand_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Result>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_height: f64,

}



impl Default for OmsCommand_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_Result__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_Result where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_Result() }
  }
}


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_Feedback__init(msg: *mut OmsCommand_Feedback) -> bool;
    fn robot_manipulator__action__OmsCommand_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Feedback>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Feedback>);
    fn robot_manipulator__action__OmsCommand_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_Feedback>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_Feedback {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_height: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub state: rosidl_runtime_rs::String,

}



impl Default for OmsCommand_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_Feedback__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_Feedback() }
  }
}


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_FeedbackMessage__init(msg: *mut OmsCommand_FeedbackMessage) -> bool;
    fn robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_FeedbackMessage>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_FeedbackMessage>);
    fn robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_FeedbackMessage>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::OmsCommand_Feedback,

}



impl Default for OmsCommand_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_FeedbackMessage() }
  }
}




#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_SendGoal_Request__init(msg: *mut OmsCommand_SendGoal_Request) -> bool;
    fn robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Request>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Request>);
    fn robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Request>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::OmsCommand_Goal,

}



impl Default for OmsCommand_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_SendGoal_Request() }
  }
}


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_SendGoal_Response__init(msg: *mut OmsCommand_SendGoal_Response) -> bool;
    fn robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Response>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Response>);
    fn robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_SendGoal_Response>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for OmsCommand_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_SendGoal_Response() }
  }
}


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_GetResult_Request__init(msg: *mut OmsCommand_GetResult_Request) -> bool;
    fn robot_manipulator__action__OmsCommand_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Request>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Request>);
    fn robot_manipulator__action__OmsCommand_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Request>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for OmsCommand_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_GetResult_Request() }
  }
}


#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "robot_manipulator__rosidl_generator_c")]
extern "C" {
    fn robot_manipulator__action__OmsCommand_GetResult_Response__init(msg: *mut OmsCommand_GetResult_Response) -> bool;
    fn robot_manipulator__action__OmsCommand_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Response>, size: usize) -> bool;
    fn robot_manipulator__action__OmsCommand_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Response>);
    fn robot_manipulator__action__OmsCommand_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<OmsCommand_GetResult_Response>) -> bool;
}

// Corresponds to robot_manipulator__action__OmsCommand_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct OmsCommand_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::OmsCommand_Result,

}



impl Default for OmsCommand_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !robot_manipulator__action__OmsCommand_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to robot_manipulator__action__OmsCommand_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for OmsCommand_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { robot_manipulator__action__OmsCommand_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for OmsCommand_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for OmsCommand_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "robot_manipulator/action/OmsCommand_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__robot_manipulator__action__OmsCommand_GetResult_Response() }
  }
}






#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_manipulator__action__OmsCommand_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to robot_manipulator__action__OmsCommand_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct OmsCommand_SendGoal;

impl rosidl_runtime_rs::Service for OmsCommand_SendGoal {
    type Request = OmsCommand_SendGoal_Request;
    type Response = OmsCommand_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_manipulator__action__OmsCommand_SendGoal() }
    }
}




#[link(name = "robot_manipulator__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__robot_manipulator__action__OmsCommand_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to robot_manipulator__action__OmsCommand_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct OmsCommand_GetResult;

impl rosidl_runtime_rs::Service for OmsCommand_GetResult {
    type Request = OmsCommand_GetResult_Request;
    type Response = OmsCommand_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__robot_manipulator__action__OmsCommand_GetResult() }
    }
}



// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from z2mini_msgs:srv/StepAngle.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/srv/step_angle.h"


#ifndef Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__FUNCTIONS_H_
#define Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "z2mini_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "z2mini_msgs/srv/detail/step_angle__struct.h"

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__StepAngle__get_type_hash(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__StepAngle__get_type_description(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__StepAngle__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__StepAngle__get_type_description_sources(
  const rosidl_service_type_support_t * type_support);

/// Initialize srv/StepAngle message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * z2mini_msgs__srv__StepAngle_Request
 * )) before or use
 * z2mini_msgs__srv__StepAngle_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Request__init(z2mini_msgs__srv__StepAngle_Request * msg);

/// Finalize srv/StepAngle message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Request__fini(z2mini_msgs__srv__StepAngle_Request * msg);

/// Create srv/StepAngle message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * z2mini_msgs__srv__StepAngle_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
z2mini_msgs__srv__StepAngle_Request *
z2mini_msgs__srv__StepAngle_Request__create(void);

/// Destroy srv/StepAngle message.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Request__destroy(z2mini_msgs__srv__StepAngle_Request * msg);

/// Check for srv/StepAngle message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Request__are_equal(const z2mini_msgs__srv__StepAngle_Request * lhs, const z2mini_msgs__srv__StepAngle_Request * rhs);

/// Copy a srv/StepAngle message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Request__copy(
  const z2mini_msgs__srv__StepAngle_Request * input,
  z2mini_msgs__srv__StepAngle_Request * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__StepAngle_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__StepAngle_Request__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__StepAngle_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__StepAngle_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/StepAngle messages.
/**
 * It allocates the memory for the number of elements and calls
 * z2mini_msgs__srv__StepAngle_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Request__Sequence__init(z2mini_msgs__srv__StepAngle_Request__Sequence * array, size_t size);

/// Finalize array of srv/StepAngle messages.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Request__Sequence__fini(z2mini_msgs__srv__StepAngle_Request__Sequence * array);

/// Create array of srv/StepAngle messages.
/**
 * It allocates the memory for the array and calls
 * z2mini_msgs__srv__StepAngle_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
z2mini_msgs__srv__StepAngle_Request__Sequence *
z2mini_msgs__srv__StepAngle_Request__Sequence__create(size_t size);

/// Destroy array of srv/StepAngle messages.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Request__Sequence__destroy(z2mini_msgs__srv__StepAngle_Request__Sequence * array);

/// Check for srv/StepAngle message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Request__Sequence__are_equal(const z2mini_msgs__srv__StepAngle_Request__Sequence * lhs, const z2mini_msgs__srv__StepAngle_Request__Sequence * rhs);

/// Copy an array of srv/StepAngle messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Request__Sequence__copy(
  const z2mini_msgs__srv__StepAngle_Request__Sequence * input,
  z2mini_msgs__srv__StepAngle_Request__Sequence * output);

/// Initialize srv/StepAngle message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * z2mini_msgs__srv__StepAngle_Response
 * )) before or use
 * z2mini_msgs__srv__StepAngle_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Response__init(z2mini_msgs__srv__StepAngle_Response * msg);

/// Finalize srv/StepAngle message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Response__fini(z2mini_msgs__srv__StepAngle_Response * msg);

/// Create srv/StepAngle message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * z2mini_msgs__srv__StepAngle_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
z2mini_msgs__srv__StepAngle_Response *
z2mini_msgs__srv__StepAngle_Response__create(void);

/// Destroy srv/StepAngle message.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Response__destroy(z2mini_msgs__srv__StepAngle_Response * msg);

/// Check for srv/StepAngle message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Response__are_equal(const z2mini_msgs__srv__StepAngle_Response * lhs, const z2mini_msgs__srv__StepAngle_Response * rhs);

/// Copy a srv/StepAngle message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Response__copy(
  const z2mini_msgs__srv__StepAngle_Response * input,
  z2mini_msgs__srv__StepAngle_Response * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__StepAngle_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__StepAngle_Response__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__StepAngle_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__StepAngle_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/StepAngle messages.
/**
 * It allocates the memory for the number of elements and calls
 * z2mini_msgs__srv__StepAngle_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Response__Sequence__init(z2mini_msgs__srv__StepAngle_Response__Sequence * array, size_t size);

/// Finalize array of srv/StepAngle messages.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Response__Sequence__fini(z2mini_msgs__srv__StepAngle_Response__Sequence * array);

/// Create array of srv/StepAngle messages.
/**
 * It allocates the memory for the array and calls
 * z2mini_msgs__srv__StepAngle_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
z2mini_msgs__srv__StepAngle_Response__Sequence *
z2mini_msgs__srv__StepAngle_Response__Sequence__create(size_t size);

/// Destroy array of srv/StepAngle messages.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Response__Sequence__destroy(z2mini_msgs__srv__StepAngle_Response__Sequence * array);

/// Check for srv/StepAngle message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Response__Sequence__are_equal(const z2mini_msgs__srv__StepAngle_Response__Sequence * lhs, const z2mini_msgs__srv__StepAngle_Response__Sequence * rhs);

/// Copy an array of srv/StepAngle messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Response__Sequence__copy(
  const z2mini_msgs__srv__StepAngle_Response__Sequence * input,
  z2mini_msgs__srv__StepAngle_Response__Sequence * output);

/// Initialize srv/StepAngle message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * z2mini_msgs__srv__StepAngle_Event
 * )) before or use
 * z2mini_msgs__srv__StepAngle_Event__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Event__init(z2mini_msgs__srv__StepAngle_Event * msg);

/// Finalize srv/StepAngle message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Event__fini(z2mini_msgs__srv__StepAngle_Event * msg);

/// Create srv/StepAngle message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * z2mini_msgs__srv__StepAngle_Event__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
z2mini_msgs__srv__StepAngle_Event *
z2mini_msgs__srv__StepAngle_Event__create(void);

/// Destroy srv/StepAngle message.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Event__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Event__destroy(z2mini_msgs__srv__StepAngle_Event * msg);

/// Check for srv/StepAngle message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Event__are_equal(const z2mini_msgs__srv__StepAngle_Event * lhs, const z2mini_msgs__srv__StepAngle_Event * rhs);

/// Copy a srv/StepAngle message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Event__copy(
  const z2mini_msgs__srv__StepAngle_Event * input,
  z2mini_msgs__srv__StepAngle_Event * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__StepAngle_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__StepAngle_Event__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__StepAngle_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__StepAngle_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of srv/StepAngle messages.
/**
 * It allocates the memory for the number of elements and calls
 * z2mini_msgs__srv__StepAngle_Event__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Event__Sequence__init(z2mini_msgs__srv__StepAngle_Event__Sequence * array, size_t size);

/// Finalize array of srv/StepAngle messages.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Event__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Event__Sequence__fini(z2mini_msgs__srv__StepAngle_Event__Sequence * array);

/// Create array of srv/StepAngle messages.
/**
 * It allocates the memory for the array and calls
 * z2mini_msgs__srv__StepAngle_Event__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
z2mini_msgs__srv__StepAngle_Event__Sequence *
z2mini_msgs__srv__StepAngle_Event__Sequence__create(size_t size);

/// Destroy array of srv/StepAngle messages.
/**
 * It calls
 * z2mini_msgs__srv__StepAngle_Event__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
void
z2mini_msgs__srv__StepAngle_Event__Sequence__destroy(z2mini_msgs__srv__StepAngle_Event__Sequence * array);

/// Check for srv/StepAngle message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Event__Sequence__are_equal(const z2mini_msgs__srv__StepAngle_Event__Sequence * lhs, const z2mini_msgs__srv__StepAngle_Event__Sequence * rhs);

/// Copy an array of srv/StepAngle messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
bool
z2mini_msgs__srv__StepAngle_Event__Sequence__copy(
  const z2mini_msgs__srv__StepAngle_Event__Sequence * input,
  z2mini_msgs__srv__StepAngle_Event__Sequence * output);
#ifdef __cplusplus
}
#endif

#endif  // Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__FUNCTIONS_H_

// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from z2mini_msgs:msg/GimbalCommand.idl
// generated code does not contain a copyright notice

#include "z2mini_msgs/msg/detail/gimbal_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__msg__GimbalCommand__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x68, 0x1b, 0xff, 0xc0, 0x0f, 0xfe, 0x6b, 0x53,
      0x7f, 0x1c, 0xbb, 0x26, 0x2c, 0xd1, 0x32, 0xa3,
      0x59, 0xbe, 0xa4, 0x80, 0x98, 0x28, 0xe0, 0x5f,
      0x8c, 0x25, 0x36, 0x41, 0xd2, 0xc3, 0x58, 0x04,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "std_msgs/msg/detail/header__functions.h"
#include "builtin_interfaces/msg/detail/time__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char z2mini_msgs__msg__GimbalCommand__TYPE_NAME[] = "z2mini_msgs/msg/GimbalCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char z2mini_msgs__msg__GimbalCommand__FIELD_NAME__header[] = "header";
static char z2mini_msgs__msg__GimbalCommand__FIELD_NAME__mode[] = "mode";
static char z2mini_msgs__msg__GimbalCommand__FIELD_NAME__roll[] = "roll";
static char z2mini_msgs__msg__GimbalCommand__FIELD_NAME__pitch[] = "pitch";
static char z2mini_msgs__msg__GimbalCommand__FIELD_NAME__yaw[] = "yaw";
static char z2mini_msgs__msg__GimbalCommand__FIELD_NAME__valid[] = "valid";

static rosidl_runtime_c__type_description__Field z2mini_msgs__msg__GimbalCommand__FIELDS[] = {
  {
    {z2mini_msgs__msg__GimbalCommand__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalCommand__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalCommand__FIELD_NAME__roll, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalCommand__FIELD_NAME__pitch, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalCommand__FIELD_NAME__yaw, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalCommand__FIELD_NAME__valid, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription z2mini_msgs__msg__GimbalCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__msg__GimbalCommand__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {z2mini_msgs__msg__GimbalCommand__TYPE_NAME, 29, 29},
      {z2mini_msgs__msg__GimbalCommand__FIELDS, 6, 6},
    },
    {z2mini_msgs__msg__GimbalCommand__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# Gimbal command in SI units (rad, rad/s). The sign of each axis on the real pod is\n"
  "# confirmed during the bench test (see z2mini_gimbal README, \"Results to fill in\").\n"
  "std_msgs/Header header\n"
  "\n"
  "# mode: MODE_KEEP leaves the pod's current mode untouched (only the control values are sent).\n"
  "uint8 MODE_KEEP        = 0\n"
  "uint8 MODE_ANGLE       = 16   # 0x10 roll/pitch = Euler angle [rad], yaw = relative angle [rad]\n"
  "uint8 MODE_HEAD_LOCK   = 17   # 0x11 pitch/yaw = angular rate [rad/s]\n"
  "uint8 MODE_HEAD_FOLLOW = 18   # 0x12 pitch/yaw = angular rate [rad/s], yaw 0 follows carrier\n"
  "uint8 MODE_ORTHOVIEW   = 19   # 0x13 yaw = angular rate [rad/s]\n"
  "uint8 MODE_EULER       = 20   # 0x14 roll/pitch/yaw = Euler angle [rad]\n"
  "uint8 MODE_FPV         = 28   # 0x1C roll/pitch/yaw = relative angle [rad]\n"
  "uint8 mode\n"
  "\n"
  "float32 roll    # rad or rad/s depending on mode\n"
  "float32 pitch\n"
  "float32 yaw\n"
  "\n"
  "# false -> control values are marked invalid (pod holds / follows carrier)\n"
  "bool valid";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__msg__GimbalCommand__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {z2mini_msgs__msg__GimbalCommand__TYPE_NAME, 29, 29},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 957, 957},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__msg__GimbalCommand__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *z2mini_msgs__msg__GimbalCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

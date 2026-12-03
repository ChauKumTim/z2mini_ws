// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice

#include "z2mini_msgs/msg/detail/gimbal_state__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__msg__GimbalState__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf2, 0xfa, 0xab, 0x48, 0x15, 0x87, 0x7f, 0xc9,
      0xcd, 0x39, 0xa8, 0x00, 0xc8, 0xb4, 0xeb, 0xe2,
      0x74, 0x0a, 0x93, 0xff, 0x5f, 0x41, 0x01, 0x75,
      0xf7, 0xb1, 0x16, 0xf6, 0x4b, 0xce, 0x2a, 0x06,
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

static char z2mini_msgs__msg__GimbalState__TYPE_NAME[] = "z2mini_msgs/msg/GimbalState";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__header[] = "header";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__link_ok[] = "link_ok";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__mode[] = "mode";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__pod_status[] = "pod_status";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__power_on_upward[] = "power_on_upward";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__tracking_ok[] = "tracking_ok";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__relative_xyz[] = "relative_xyz";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__abs_roll[] = "abs_roll";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__abs_pitch[] = "abs_pitch";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__abs_yaw[] = "abs_yaw";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__angular_velocity_xyz[] = "angular_velocity_xyz";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__has_sub_frame[] = "has_sub_frame";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__pod_code[] = "pod_code";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__error_code[] = "error_code";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__zoom_visible[] = "zoom_visible";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__zoom_thermal[] = "zoom_thermal";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__pip_mode[] = "pip_mode";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__recording[] = "recording";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__osd_on[] = "osd_on";
static char z2mini_msgs__msg__GimbalState__FIELD_NAME__camera_status[] = "camera_status";

static rosidl_runtime_c__type_description__Field z2mini_msgs__msg__GimbalState__FIELDS[] = {
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__link_ok, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__pod_status, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__power_on_upward, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__tracking_ok, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__relative_xyz, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__abs_roll, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__abs_pitch, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__abs_yaw, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__angular_velocity_xyz, 20, 20},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      3,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__has_sub_frame, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__pod_code, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__error_code, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__zoom_visible, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__zoom_thermal, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__pip_mode, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__recording, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__osd_on, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__msg__GimbalState__FIELD_NAME__camera_status, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT16,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription z2mini_msgs__msg__GimbalState__REFERENCED_TYPE_DESCRIPTIONS[] = {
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
z2mini_msgs__msg__GimbalState__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {z2mini_msgs__msg__GimbalState__TYPE_NAME, 27, 27},
      {z2mini_msgs__msg__GimbalState__FIELDS, 20, 20},
    },
    {z2mini_msgs__msg__GimbalState__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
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
  "std_msgs/Header header\n"
  "\n"
  "bool link_ok            # a CRC-valid reply was received within link_timeout_s\n"
  "uint8 mode              # pod operating mode byte (0x10, 0x11, 0x12, ...)\n"
  "uint16 pod_status       # raw pod status word (bytes 6-7)\n"
  "bool power_on_upward    # B12 of pod status: true = upward power-on\n"
  "bool tracking_ok        # B0 of pod status\n"
  "\n"
  "# Camera angle relative to carrier, from the motor encoders. Raw X/Y/Z axes of the\n"
  "# camera frame (protocol appendix 4), radians. The mapping to roll/pitch/yaw is\n"
  "# confirmed on the bench, see README.\n"
  "float32[3] relative_xyz\n"
  "\n"
  "# Absolute camera attitude (depends on carrier INS data), radians\n"
  "float32 abs_roll\n"
  "float32 abs_pitch\n"
  "float32 abs_yaw\n"
  "\n"
  "# Absolute angular velocity of the camera, rad/s (camera X/Y/Z axes)\n"
  "float32[3] angular_velocity_xyz\n"
  "\n"
  "bool has_sub_frame\n"
  "uint8 pod_code          # 52 = Z-2Mini\n"
  "uint16 error_code\n"
  "float32 zoom_visible    # x\n"
  "float32 zoom_thermal    # x\n"
  "uint8 pip_mode          # 0..4 (B2..B0 of camera status)\n"
  "bool recording\n"
  "bool osd_on\n"
  "uint16 camera_status    # raw";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__msg__GimbalState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {z2mini_msgs__msg__GimbalState__TYPE_NAME, 27, 27},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 1039, 1039},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__msg__GimbalState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *z2mini_msgs__msg__GimbalState__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

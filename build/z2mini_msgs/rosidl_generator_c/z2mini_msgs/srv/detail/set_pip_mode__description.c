// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from z2mini_msgs:srv/SetPipMode.idl
// generated code does not contain a copyright notice

#include "z2mini_msgs/srv/detail/set_pip_mode__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__SetPipMode__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xf8, 0x19, 0xc4, 0x65, 0x07, 0xa3, 0x13, 0x35,
      0x00, 0x0c, 0xcc, 0xe2, 0x38, 0x1d, 0x9d, 0x64,
      0x3f, 0x7d, 0x8a, 0x38, 0x18, 0x11, 0x6f, 0x70,
      0x36, 0x47, 0x0e, 0xc1, 0x99, 0xd9, 0x2f, 0x9a,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__SetPipMode_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xea, 0x48, 0xd0, 0xed, 0xbc, 0x5d, 0xe7, 0xcc,
      0x73, 0x84, 0xb5, 0x95, 0x77, 0x74, 0xb7, 0xbc,
      0x89, 0x9a, 0x8d, 0x08, 0x16, 0x24, 0x31, 0xa6,
      0x70, 0x5b, 0x01, 0x88, 0x75, 0xd1, 0x2d, 0xe9,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__SetPipMode_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x03, 0xd3, 0x19, 0x6c, 0x5c, 0xf8, 0x76, 0xe4,
      0x9b, 0xe1, 0x9d, 0x78, 0xf8, 0x9b, 0xf3, 0x2b,
      0xc2, 0xda, 0x9f, 0xc0, 0xc6, 0x2a, 0x00, 0xe4,
      0xac, 0xf7, 0xeb, 0xf5, 0x31, 0x4e, 0xc4, 0x20,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_z2mini_msgs
const rosidl_type_hash_t *
z2mini_msgs__srv__SetPipMode_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x56, 0x2c, 0x9d, 0xf9, 0xa8, 0x61, 0x16, 0xc6,
      0xc1, 0xc5, 0x7d, 0x8f, 0x61, 0x5a, 0x13, 0x16,
      0xff, 0x5e, 0xdb, 0x10, 0x18, 0x9d, 0x41, 0xa0,
      0x00, 0x3f, 0xc1, 0xda, 0x2e, 0x38, 0x5a, 0x66,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char z2mini_msgs__srv__SetPipMode__TYPE_NAME[] = "z2mini_msgs/srv/SetPipMode";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";
static char z2mini_msgs__srv__SetPipMode_Event__TYPE_NAME[] = "z2mini_msgs/srv/SetPipMode_Event";
static char z2mini_msgs__srv__SetPipMode_Request__TYPE_NAME[] = "z2mini_msgs/srv/SetPipMode_Request";
static char z2mini_msgs__srv__SetPipMode_Response__TYPE_NAME[] = "z2mini_msgs/srv/SetPipMode_Response";

// Define type names, field names, and default values
static char z2mini_msgs__srv__SetPipMode__FIELD_NAME__request_message[] = "request_message";
static char z2mini_msgs__srv__SetPipMode__FIELD_NAME__response_message[] = "response_message";
static char z2mini_msgs__srv__SetPipMode__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field z2mini_msgs__srv__SetPipMode__FIELDS[] = {
  {
    {z2mini_msgs__srv__SetPipMode__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {z2mini_msgs__srv__SetPipMode_Request__TYPE_NAME, 34, 34},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {z2mini_msgs__srv__SetPipMode_Response__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {z2mini_msgs__srv__SetPipMode_Event__TYPE_NAME, 32, 32},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription z2mini_msgs__srv__SetPipMode__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Event__TYPE_NAME, 32, 32},
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Request__TYPE_NAME, 34, 34},
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Response__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__SetPipMode__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {z2mini_msgs__srv__SetPipMode__TYPE_NAME, 26, 26},
      {z2mini_msgs__srv__SetPipMode__FIELDS, 3, 3},
    },
    {z2mini_msgs__srv__SetPipMode__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = z2mini_msgs__srv__SetPipMode_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = z2mini_msgs__srv__SetPipMode_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[4].fields = z2mini_msgs__srv__SetPipMode_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char z2mini_msgs__srv__SetPipMode_Request__FIELD_NAME__mode[] = "mode";

static rosidl_runtime_c__type_description__Field z2mini_msgs__srv__SetPipMode_Request__FIELDS[] = {
  {
    {z2mini_msgs__srv__SetPipMode_Request__FIELD_NAME__mode, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__SetPipMode_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {z2mini_msgs__srv__SetPipMode_Request__TYPE_NAME, 34, 34},
      {z2mini_msgs__srv__SetPipMode_Request__FIELDS, 1, 1},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char z2mini_msgs__srv__SetPipMode_Response__FIELD_NAME__success[] = "success";
static char z2mini_msgs__srv__SetPipMode_Response__FIELD_NAME__message[] = "message";

static rosidl_runtime_c__type_description__Field z2mini_msgs__srv__SetPipMode_Response__FIELDS[] = {
  {
    {z2mini_msgs__srv__SetPipMode_Response__FIELD_NAME__success, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Response__FIELD_NAME__message, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__SetPipMode_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {z2mini_msgs__srv__SetPipMode_Response__TYPE_NAME, 35, 35},
      {z2mini_msgs__srv__SetPipMode_Response__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char z2mini_msgs__srv__SetPipMode_Event__FIELD_NAME__info[] = "info";
static char z2mini_msgs__srv__SetPipMode_Event__FIELD_NAME__request[] = "request";
static char z2mini_msgs__srv__SetPipMode_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field z2mini_msgs__srv__SetPipMode_Event__FIELDS[] = {
  {
    {z2mini_msgs__srv__SetPipMode_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {z2mini_msgs__srv__SetPipMode_Request__TYPE_NAME, 34, 34},
    },
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {z2mini_msgs__srv__SetPipMode_Response__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription z2mini_msgs__srv__SetPipMode_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Request__TYPE_NAME, 34, 34},
    {NULL, 0, 0},
  },
  {
    {z2mini_msgs__srv__SetPipMode_Response__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
z2mini_msgs__srv__SetPipMode_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {z2mini_msgs__srv__SetPipMode_Event__TYPE_NAME, 32, 32},
      {z2mini_msgs__srv__SetPipMode_Event__FIELDS, 3, 3},
    },
    {z2mini_msgs__srv__SetPipMode_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = z2mini_msgs__srv__SetPipMode_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = z2mini_msgs__srv__SetPipMode_Response__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# 0 = cycle to next option, 1..4 = specific picture-in-picture mode\n"
  "uint8 mode\n"
  "---\n"
  "bool success\n"
  "string message";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__SetPipMode__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {z2mini_msgs__srv__SetPipMode__TYPE_NAME, 26, 26},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 111, 111},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__SetPipMode_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {z2mini_msgs__srv__SetPipMode_Request__TYPE_NAME, 34, 34},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__SetPipMode_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {z2mini_msgs__srv__SetPipMode_Response__TYPE_NAME, 35, 35},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
z2mini_msgs__srv__SetPipMode_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {z2mini_msgs__srv__SetPipMode_Event__TYPE_NAME, 32, 32},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__SetPipMode__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *z2mini_msgs__srv__SetPipMode__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *z2mini_msgs__srv__SetPipMode_Event__get_individual_type_description_source(NULL);
    sources[4] = *z2mini_msgs__srv__SetPipMode_Request__get_individual_type_description_source(NULL);
    sources[5] = *z2mini_msgs__srv__SetPipMode_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__SetPipMode_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *z2mini_msgs__srv__SetPipMode_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__SetPipMode_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *z2mini_msgs__srv__SetPipMode_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
z2mini_msgs__srv__SetPipMode_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *z2mini_msgs__srv__SetPipMode_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    sources[3] = *z2mini_msgs__srv__SetPipMode_Request__get_individual_type_description_source(NULL);
    sources[4] = *z2mini_msgs__srv__SetPipMode_Response__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

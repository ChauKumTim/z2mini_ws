# generated from rosidl_generator_py/resource/_idl.py.em
# with input from z2mini_msgs:msg/GimbalState.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'relative_xyz'
# Member 'angular_velocity_xyz'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GimbalState(type):
    """Metaclass of message 'GimbalState'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('z2mini_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'z2mini_msgs.msg.GimbalState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__gimbal_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__gimbal_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__gimbal_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__gimbal_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__gimbal_state

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GimbalState(metaclass=Metaclass_GimbalState):
    """Message class 'GimbalState'."""

    __slots__ = [
        '_header',
        '_link_ok',
        '_mode',
        '_pod_status',
        '_power_on_upward',
        '_tracking_ok',
        '_relative_xyz',
        '_abs_roll',
        '_abs_pitch',
        '_abs_yaw',
        '_angular_velocity_xyz',
        '_has_sub_frame',
        '_pod_code',
        '_error_code',
        '_zoom_visible',
        '_zoom_thermal',
        '_pip_mode',
        '_recording',
        '_osd_on',
        '_camera_status',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'link_ok': 'boolean',
        'mode': 'uint8',
        'pod_status': 'uint16',
        'power_on_upward': 'boolean',
        'tracking_ok': 'boolean',
        'relative_xyz': 'float[3]',
        'abs_roll': 'float',
        'abs_pitch': 'float',
        'abs_yaw': 'float',
        'angular_velocity_xyz': 'float[3]',
        'has_sub_frame': 'boolean',
        'pod_code': 'uint8',
        'error_code': 'uint16',
        'zoom_visible': 'float',
        'zoom_thermal': 'float',
        'pip_mode': 'uint8',
        'recording': 'boolean',
        'osd_on': 'boolean',
        'camera_status': 'uint16',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        if 'check_fields' in kwargs:
            self._check_fields = kwargs['check_fields']
        else:
            self._check_fields = ros_python_check_fields == '1'
        if self._check_fields:
            assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
                'Invalid arguments passed to constructor: %s' % \
                ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.link_ok = kwargs.get('link_ok', bool())
        self.mode = kwargs.get('mode', int())
        self.pod_status = kwargs.get('pod_status', int())
        self.power_on_upward = kwargs.get('power_on_upward', bool())
        self.tracking_ok = kwargs.get('tracking_ok', bool())
        if 'relative_xyz' not in kwargs:
            self.relative_xyz = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.relative_xyz = kwargs.get('relative_xyz')
        self.abs_roll = kwargs.get('abs_roll', float())
        self.abs_pitch = kwargs.get('abs_pitch', float())
        self.abs_yaw = kwargs.get('abs_yaw', float())
        if 'angular_velocity_xyz' not in kwargs:
            self.angular_velocity_xyz = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.angular_velocity_xyz = kwargs.get('angular_velocity_xyz')
        self.has_sub_frame = kwargs.get('has_sub_frame', bool())
        self.pod_code = kwargs.get('pod_code', int())
        self.error_code = kwargs.get('error_code', int())
        self.zoom_visible = kwargs.get('zoom_visible', float())
        self.zoom_thermal = kwargs.get('zoom_thermal', float())
        self.pip_mode = kwargs.get('pip_mode', int())
        self.recording = kwargs.get('recording', bool())
        self.osd_on = kwargs.get('osd_on', bool())
        self.camera_status = kwargs.get('camera_status', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.get_fields_and_field_types().keys(), self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    if self._check_fields:
                        assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.header != other.header:
            return False
        if self.link_ok != other.link_ok:
            return False
        if self.mode != other.mode:
            return False
        if self.pod_status != other.pod_status:
            return False
        if self.power_on_upward != other.power_on_upward:
            return False
        if self.tracking_ok != other.tracking_ok:
            return False
        if any(self.relative_xyz != other.relative_xyz):
            return False
        if self.abs_roll != other.abs_roll:
            return False
        if self.abs_pitch != other.abs_pitch:
            return False
        if self.abs_yaw != other.abs_yaw:
            return False
        if any(self.angular_velocity_xyz != other.angular_velocity_xyz):
            return False
        if self.has_sub_frame != other.has_sub_frame:
            return False
        if self.pod_code != other.pod_code:
            return False
        if self.error_code != other.error_code:
            return False
        if self.zoom_visible != other.zoom_visible:
            return False
        if self.zoom_thermal != other.zoom_thermal:
            return False
        if self.pip_mode != other.pip_mode:
            return False
        if self.recording != other.recording:
            return False
        if self.osd_on != other.osd_on:
            return False
        if self.camera_status != other.camera_status:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if self._check_fields:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def link_ok(self):
        """Message field 'link_ok'."""
        return self._link_ok

    @link_ok.setter
    def link_ok(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'link_ok' field must be of type 'bool'"
        self._link_ok = value

    @builtins.property
    def mode(self):
        """Message field 'mode'."""
        return self._mode

    @mode.setter
    def mode(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'mode' field must be an unsigned integer in [0, 255]"
        self._mode = value

    @builtins.property
    def pod_status(self):
        """Message field 'pod_status'."""
        return self._pod_status

    @pod_status.setter
    def pod_status(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pod_status' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'pod_status' field must be an unsigned integer in [0, 65535]"
        self._pod_status = value

    @builtins.property
    def power_on_upward(self):
        """Message field 'power_on_upward'."""
        return self._power_on_upward

    @power_on_upward.setter
    def power_on_upward(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'power_on_upward' field must be of type 'bool'"
        self._power_on_upward = value

    @builtins.property
    def tracking_ok(self):
        """Message field 'tracking_ok'."""
        return self._tracking_ok

    @tracking_ok.setter
    def tracking_ok(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'tracking_ok' field must be of type 'bool'"
        self._tracking_ok = value

    @builtins.property
    def relative_xyz(self):
        """Message field 'relative_xyz'."""
        return self._relative_xyz

    @relative_xyz.setter
    def relative_xyz(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.float32, \
                    "The 'relative_xyz' numpy.ndarray() must have the dtype of 'numpy.float32'"
                assert value.size == 3, \
                    "The 'relative_xyz' numpy.ndarray() must have a size of 3"
                self._relative_xyz = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'relative_xyz' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._relative_xyz = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def abs_roll(self):
        """Message field 'abs_roll'."""
        return self._abs_roll

    @abs_roll.setter
    def abs_roll(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'abs_roll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'abs_roll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._abs_roll = value

    @builtins.property
    def abs_pitch(self):
        """Message field 'abs_pitch'."""
        return self._abs_pitch

    @abs_pitch.setter
    def abs_pitch(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'abs_pitch' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'abs_pitch' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._abs_pitch = value

    @builtins.property
    def abs_yaw(self):
        """Message field 'abs_yaw'."""
        return self._abs_yaw

    @abs_yaw.setter
    def abs_yaw(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'abs_yaw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'abs_yaw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._abs_yaw = value

    @builtins.property
    def angular_velocity_xyz(self):
        """Message field 'angular_velocity_xyz'."""
        return self._angular_velocity_xyz

    @angular_velocity_xyz.setter
    def angular_velocity_xyz(self, value):
        if self._check_fields:
            if isinstance(value, numpy.ndarray):
                assert value.dtype == numpy.float32, \
                    "The 'angular_velocity_xyz' numpy.ndarray() must have the dtype of 'numpy.float32'"
                assert value.size == 3, \
                    "The 'angular_velocity_xyz' numpy.ndarray() must have a size of 3"
                self._angular_velocity_xyz = value
                return
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 3 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'angular_velocity_xyz' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._angular_velocity_xyz = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def has_sub_frame(self):
        """Message field 'has_sub_frame'."""
        return self._has_sub_frame

    @has_sub_frame.setter
    def has_sub_frame(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'has_sub_frame' field must be of type 'bool'"
        self._has_sub_frame = value

    @builtins.property
    def pod_code(self):
        """Message field 'pod_code'."""
        return self._pod_code

    @pod_code.setter
    def pod_code(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pod_code' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'pod_code' field must be an unsigned integer in [0, 255]"
        self._pod_code = value

    @builtins.property
    def error_code(self):
        """Message field 'error_code'."""
        return self._error_code

    @error_code.setter
    def error_code(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'error_code' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'error_code' field must be an unsigned integer in [0, 65535]"
        self._error_code = value

    @builtins.property
    def zoom_visible(self):
        """Message field 'zoom_visible'."""
        return self._zoom_visible

    @zoom_visible.setter
    def zoom_visible(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'zoom_visible' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'zoom_visible' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._zoom_visible = value

    @builtins.property
    def zoom_thermal(self):
        """Message field 'zoom_thermal'."""
        return self._zoom_thermal

    @zoom_thermal.setter
    def zoom_thermal(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'zoom_thermal' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'zoom_thermal' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._zoom_thermal = value

    @builtins.property
    def pip_mode(self):
        """Message field 'pip_mode'."""
        return self._pip_mode

    @pip_mode.setter
    def pip_mode(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'pip_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'pip_mode' field must be an unsigned integer in [0, 255]"
        self._pip_mode = value

    @builtins.property
    def recording(self):
        """Message field 'recording'."""
        return self._recording

    @recording.setter
    def recording(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'recording' field must be of type 'bool'"
        self._recording = value

    @builtins.property
    def osd_on(self):
        """Message field 'osd_on'."""
        return self._osd_on

    @osd_on.setter
    def osd_on(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'osd_on' field must be of type 'bool'"
        self._osd_on = value

    @builtins.property
    def camera_status(self):
        """Message field 'camera_status'."""
        return self._camera_status

    @camera_status.setter
    def camera_status(self, value):
        if self._check_fields:
            assert \
                isinstance(value, int), \
                "The 'camera_status' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'camera_status' field must be an unsigned integer in [0, 65535]"
        self._camera_status = value

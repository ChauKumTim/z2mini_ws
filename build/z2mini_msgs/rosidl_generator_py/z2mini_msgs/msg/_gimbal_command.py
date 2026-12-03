# generated from rosidl_generator_py/resource/_idl.py.em
# with input from z2mini_msgs:msg/GimbalCommand.idl
# generated code does not contain a copyright notice

# This is being done at the module level and not on the instance level to avoid looking
# for the same variable multiple times on each instance. This variable is not supposed to
# change during runtime so it makes sense to only look for it once.
from os import getenv

ros_python_check_fields = getenv('ROS_PYTHON_CHECK_FIELDS', default='')


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GimbalCommand(type):
    """Metaclass of message 'GimbalCommand'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'MODE_KEEP': 0,
        'MODE_ANGLE': 16,
        'MODE_HEAD_LOCK': 17,
        'MODE_HEAD_FOLLOW': 18,
        'MODE_ORTHOVIEW': 19,
        'MODE_EULER': 20,
        'MODE_FPV': 28,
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
                'z2mini_msgs.msg.GimbalCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__gimbal_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__gimbal_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__gimbal_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__gimbal_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__gimbal_command

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'MODE_KEEP': cls.__constants['MODE_KEEP'],
            'MODE_ANGLE': cls.__constants['MODE_ANGLE'],
            'MODE_HEAD_LOCK': cls.__constants['MODE_HEAD_LOCK'],
            'MODE_HEAD_FOLLOW': cls.__constants['MODE_HEAD_FOLLOW'],
            'MODE_ORTHOVIEW': cls.__constants['MODE_ORTHOVIEW'],
            'MODE_EULER': cls.__constants['MODE_EULER'],
            'MODE_FPV': cls.__constants['MODE_FPV'],
        }

    @property
    def MODE_KEEP(self):
        """Message constant 'MODE_KEEP'."""
        return Metaclass_GimbalCommand.__constants['MODE_KEEP']

    @property
    def MODE_ANGLE(self):
        """Message constant 'MODE_ANGLE'."""
        return Metaclass_GimbalCommand.__constants['MODE_ANGLE']

    @property
    def MODE_HEAD_LOCK(self):
        """Message constant 'MODE_HEAD_LOCK'."""
        return Metaclass_GimbalCommand.__constants['MODE_HEAD_LOCK']

    @property
    def MODE_HEAD_FOLLOW(self):
        """Message constant 'MODE_HEAD_FOLLOW'."""
        return Metaclass_GimbalCommand.__constants['MODE_HEAD_FOLLOW']

    @property
    def MODE_ORTHOVIEW(self):
        """Message constant 'MODE_ORTHOVIEW'."""
        return Metaclass_GimbalCommand.__constants['MODE_ORTHOVIEW']

    @property
    def MODE_EULER(self):
        """Message constant 'MODE_EULER'."""
        return Metaclass_GimbalCommand.__constants['MODE_EULER']

    @property
    def MODE_FPV(self):
        """Message constant 'MODE_FPV'."""
        return Metaclass_GimbalCommand.__constants['MODE_FPV']


class GimbalCommand(metaclass=Metaclass_GimbalCommand):
    """
    Message class 'GimbalCommand'.

    Constants:
      MODE_KEEP
      MODE_ANGLE
      MODE_HEAD_LOCK
      MODE_HEAD_FOLLOW
      MODE_ORTHOVIEW
      MODE_EULER
      MODE_FPV
    """

    __slots__ = [
        '_header',
        '_mode',
        '_roll',
        '_pitch',
        '_yaw',
        '_valid',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'mode': 'uint8',
        'roll': 'float',
        'pitch': 'float',
        'yaw': 'float',
        'valid': 'boolean',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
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
        self.mode = kwargs.get('mode', int())
        self.roll = kwargs.get('roll', float())
        self.pitch = kwargs.get('pitch', float())
        self.yaw = kwargs.get('yaw', float())
        self.valid = kwargs.get('valid', bool())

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
        if self.mode != other.mode:
            return False
        if self.roll != other.roll:
            return False
        if self.pitch != other.pitch:
            return False
        if self.yaw != other.yaw:
            return False
        if self.valid != other.valid:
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
    def roll(self):
        """Message field 'roll'."""
        return self._roll

    @roll.setter
    def roll(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'roll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'roll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._roll = value

    @builtins.property
    def pitch(self):
        """Message field 'pitch'."""
        return self._pitch

    @pitch.setter
    def pitch(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'pitch' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'pitch' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._pitch = value

    @builtins.property
    def yaw(self):
        """Message field 'yaw'."""
        return self._yaw

    @yaw.setter
    def yaw(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'yaw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw = value

    @builtins.property
    def valid(self):
        """Message field 'valid'."""
        return self._valid

    @valid.setter
    def valid(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'valid' field must be of type 'bool'"
        self._valid = value

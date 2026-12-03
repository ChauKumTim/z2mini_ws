# generated from rosidl_generator_py/resource/_idl.py.em
# with input from z2mini_msgs:srv/StepAngle.idl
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


class Metaclass_StepAngle_Request(type):
    """Metaclass of message 'StepAngle_Request'."""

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
                'z2mini_msgs.srv.StepAngle_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__step_angle__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__step_angle__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__step_angle__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__step_angle__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__step_angle__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StepAngle_Request(metaclass=Metaclass_StepAngle_Request):
    """Message class 'StepAngle_Request'."""

    __slots__ = [
        '_d_pitch_deg',
        '_d_yaw_deg',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'd_pitch_deg': 'float',
        'd_yaw_deg': 'float',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.d_pitch_deg = kwargs.get('d_pitch_deg', float())
        self.d_yaw_deg = kwargs.get('d_yaw_deg', float())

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
        if self.d_pitch_deg != other.d_pitch_deg:
            return False
        if self.d_yaw_deg != other.d_yaw_deg:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def d_pitch_deg(self):
        """Message field 'd_pitch_deg'."""
        return self._d_pitch_deg

    @d_pitch_deg.setter
    def d_pitch_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'd_pitch_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'd_pitch_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._d_pitch_deg = value

    @builtins.property
    def d_yaw_deg(self):
        """Message field 'd_yaw_deg'."""
        return self._d_yaw_deg

    @d_yaw_deg.setter
    def d_yaw_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'd_yaw_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'd_yaw_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._d_yaw_deg = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import math

# already imported above
# import rosidl_parser.definition


class Metaclass_StepAngle_Response(type):
    """Metaclass of message 'StepAngle_Response'."""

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
                'z2mini_msgs.srv.StepAngle_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__step_angle__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__step_angle__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__step_angle__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__step_angle__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__step_angle__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StepAngle_Response(metaclass=Metaclass_StepAngle_Response):
    """Message class 'StepAngle_Response'."""

    __slots__ = [
        '_success',
        '_message',
        '_target_pitch_deg',
        '_target_yaw_deg',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'message': 'string',
        'target_pitch_deg': 'float',
        'target_yaw_deg': 'float',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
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
        self.success = kwargs.get('success', bool())
        self.message = kwargs.get('message', str())
        self.target_pitch_deg = kwargs.get('target_pitch_deg', float())
        self.target_yaw_deg = kwargs.get('target_yaw_deg', float())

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
        if self.success != other.success:
            return False
        if self.message != other.message:
            return False
        if self.target_pitch_deg != other.target_pitch_deg:
            return False
        if self.target_yaw_deg != other.target_yaw_deg:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if self._check_fields:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value

    @builtins.property
    def message(self):
        """Message field 'message'."""
        return self._message

    @message.setter
    def message(self, value):
        if self._check_fields:
            assert \
                isinstance(value, str), \
                "The 'message' field must be of type 'str'"
        self._message = value

    @builtins.property
    def target_pitch_deg(self):
        """Message field 'target_pitch_deg'."""
        return self._target_pitch_deg

    @target_pitch_deg.setter
    def target_pitch_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'target_pitch_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'target_pitch_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._target_pitch_deg = value

    @builtins.property
    def target_yaw_deg(self):
        """Message field 'target_yaw_deg'."""
        return self._target_yaw_deg

    @target_yaw_deg.setter
    def target_yaw_deg(self, value):
        if self._check_fields:
            assert \
                isinstance(value, float), \
                "The 'target_yaw_deg' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'target_yaw_deg' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._target_yaw_deg = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_StepAngle_Event(type):
    """Metaclass of message 'StepAngle_Event'."""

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
                'z2mini_msgs.srv.StepAngle_Event')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__step_angle__event
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__step_angle__event
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__step_angle__event
            cls._TYPE_SUPPORT = module.type_support_msg__srv__step_angle__event
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__step_angle__event

            from service_msgs.msg import ServiceEventInfo
            if ServiceEventInfo.__class__._TYPE_SUPPORT is None:
                ServiceEventInfo.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StepAngle_Event(metaclass=Metaclass_StepAngle_Event):
    """Message class 'StepAngle_Event'."""

    __slots__ = [
        '_info',
        '_request',
        '_response',
        '_check_fields',
    ]

    _fields_and_field_types = {
        'info': 'service_msgs/ServiceEventInfo',
        'request': 'sequence<z2mini_msgs/StepAngle_Request, 1>',
        'response': 'sequence<z2mini_msgs/StepAngle_Response, 1>',
    }

    # This attribute is used to store an rosidl_parser.definition variable
    # related to the data type of each of the components the message.
    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['service_msgs', 'msg'], 'ServiceEventInfo'),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['z2mini_msgs', 'srv'], 'StepAngle_Request'), 1),  # noqa: E501
        rosidl_parser.definition.BoundedSequence(rosidl_parser.definition.NamespacedType(['z2mini_msgs', 'srv'], 'StepAngle_Response'), 1),  # noqa: E501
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
        from service_msgs.msg import ServiceEventInfo
        self.info = kwargs.get('info', ServiceEventInfo())
        self.request = kwargs.get('request', [])
        self.response = kwargs.get('response', [])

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
        if self.info != other.info:
            return False
        if self.request != other.request:
            return False
        if self.response != other.response:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def info(self):
        """Message field 'info'."""
        return self._info

    @info.setter
    def info(self, value):
        if self._check_fields:
            from service_msgs.msg import ServiceEventInfo
            assert \
                isinstance(value, ServiceEventInfo), \
                "The 'info' field must be a sub message of type 'ServiceEventInfo'"
        self._info = value

    @builtins.property
    def request(self):
        """Message field 'request'."""
        return self._request

    @request.setter
    def request(self, value):
        if self._check_fields:
            from z2mini_msgs.srv import StepAngle_Request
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
                 len(value) <= 1 and
                 all(isinstance(v, StepAngle_Request) for v in value) and
                 True), \
                "The 'request' field must be a set or sequence with length <= 1 and each value of type 'StepAngle_Request'"
        self._request = value

    @builtins.property
    def response(self):
        """Message field 'response'."""
        return self._response

    @response.setter
    def response(self, value):
        if self._check_fields:
            from z2mini_msgs.srv import StepAngle_Response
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
                 len(value) <= 1 and
                 all(isinstance(v, StepAngle_Response) for v in value) and
                 True), \
                "The 'response' field must be a set or sequence with length <= 1 and each value of type 'StepAngle_Response'"
        self._response = value


class Metaclass_StepAngle(type):
    """Metaclass of service 'StepAngle'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('z2mini_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'z2mini_msgs.srv.StepAngle')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__step_angle

            from z2mini_msgs.srv import _step_angle
            if _step_angle.Metaclass_StepAngle_Request._TYPE_SUPPORT is None:
                _step_angle.Metaclass_StepAngle_Request.__import_type_support__()
            if _step_angle.Metaclass_StepAngle_Response._TYPE_SUPPORT is None:
                _step_angle.Metaclass_StepAngle_Response.__import_type_support__()
            if _step_angle.Metaclass_StepAngle_Event._TYPE_SUPPORT is None:
                _step_angle.Metaclass_StepAngle_Event.__import_type_support__()


class StepAngle(metaclass=Metaclass_StepAngle):
    from z2mini_msgs.srv._step_angle import StepAngle_Request as Request
    from z2mini_msgs.srv._step_angle import StepAngle_Response as Response
    from z2mini_msgs.srv._step_angle import StepAngle_Event as Event

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')

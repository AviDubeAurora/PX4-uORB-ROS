# generated from rosidl_generator_py/resource/_idl.py.em
# with input from px4_msgs:msg/FalconController.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'proportional_gain'
# Member 'integral_gain'
# Member 'derivative_gain'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_FalconController(type):
    """Metaclass of message 'FalconController'."""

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
            module = import_type_support('px4_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'px4_msgs.msg.FalconController')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__falcon_controller
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__falcon_controller
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__falcon_controller
            cls._TYPE_SUPPORT = module.type_support_msg__msg__falcon_controller
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__falcon_controller

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class FalconController(metaclass=Metaclass_FalconController):
    """Message class 'FalconController'."""

    __slots__ = [
        '_controller_type',
        '_proportional_gain',
        '_integral_gain',
        '_derivative_gain',
        '_timestamp',
        '_roll_rate_error',
        '_pitch_rate_error',
        '_yaw_rate_error',
        '_roll_rate_integral',
        '_pitch_rate_integral',
        '_yaw_rate_integral',
        '_roll_torque',
        '_pitch_torque',
        '_yaw_torque',
        '_roll_rate_sp',
        '_pitch_rate_sp',
        '_yaw_rate_sp',
        '_roll_rate',
        '_pitch_rate',
        '_yaw_rate',
    ]

    _fields_and_field_types = {
        'controller_type': 'int32',
        'proportional_gain': 'float[3]',
        'integral_gain': 'float[3]',
        'derivative_gain': 'float[3]',
        'timestamp': 'uint64',
        'roll_rate_error': 'float',
        'pitch_rate_error': 'float',
        'yaw_rate_error': 'float',
        'roll_rate_integral': 'float',
        'pitch_rate_integral': 'float',
        'yaw_rate_integral': 'float',
        'roll_torque': 'float',
        'pitch_torque': 'float',
        'yaw_torque': 'float',
        'roll_rate_sp': 'float',
        'pitch_rate_sp': 'float',
        'yaw_rate_sp': 'float',
        'roll_rate': 'float',
        'pitch_rate': 'float',
        'yaw_rate': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 3),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.controller_type = kwargs.get('controller_type', int())
        if 'proportional_gain' not in kwargs:
            self.proportional_gain = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.proportional_gain = kwargs.get('proportional_gain')
        if 'integral_gain' not in kwargs:
            self.integral_gain = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.integral_gain = kwargs.get('integral_gain')
        if 'derivative_gain' not in kwargs:
            self.derivative_gain = numpy.zeros(3, dtype=numpy.float32)
        else:
            self.derivative_gain = kwargs.get('derivative_gain')
        self.timestamp = kwargs.get('timestamp', int())
        self.roll_rate_error = kwargs.get('roll_rate_error', float())
        self.pitch_rate_error = kwargs.get('pitch_rate_error', float())
        self.yaw_rate_error = kwargs.get('yaw_rate_error', float())
        self.roll_rate_integral = kwargs.get('roll_rate_integral', float())
        self.pitch_rate_integral = kwargs.get('pitch_rate_integral', float())
        self.yaw_rate_integral = kwargs.get('yaw_rate_integral', float())
        self.roll_torque = kwargs.get('roll_torque', float())
        self.pitch_torque = kwargs.get('pitch_torque', float())
        self.yaw_torque = kwargs.get('yaw_torque', float())
        self.roll_rate_sp = kwargs.get('roll_rate_sp', float())
        self.pitch_rate_sp = kwargs.get('pitch_rate_sp', float())
        self.yaw_rate_sp = kwargs.get('yaw_rate_sp', float())
        self.roll_rate = kwargs.get('roll_rate', float())
        self.pitch_rate = kwargs.get('pitch_rate', float())
        self.yaw_rate = kwargs.get('yaw_rate', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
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
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.controller_type != other.controller_type:
            return False
        if any(self.proportional_gain != other.proportional_gain):
            return False
        if any(self.integral_gain != other.integral_gain):
            return False
        if any(self.derivative_gain != other.derivative_gain):
            return False
        if self.timestamp != other.timestamp:
            return False
        if self.roll_rate_error != other.roll_rate_error:
            return False
        if self.pitch_rate_error != other.pitch_rate_error:
            return False
        if self.yaw_rate_error != other.yaw_rate_error:
            return False
        if self.roll_rate_integral != other.roll_rate_integral:
            return False
        if self.pitch_rate_integral != other.pitch_rate_integral:
            return False
        if self.yaw_rate_integral != other.yaw_rate_integral:
            return False
        if self.roll_torque != other.roll_torque:
            return False
        if self.pitch_torque != other.pitch_torque:
            return False
        if self.yaw_torque != other.yaw_torque:
            return False
        if self.roll_rate_sp != other.roll_rate_sp:
            return False
        if self.pitch_rate_sp != other.pitch_rate_sp:
            return False
        if self.yaw_rate_sp != other.yaw_rate_sp:
            return False
        if self.roll_rate != other.roll_rate:
            return False
        if self.pitch_rate != other.pitch_rate:
            return False
        if self.yaw_rate != other.yaw_rate:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def controller_type(self):
        """Message field 'controller_type'."""
        return self._controller_type

    @controller_type.setter
    def controller_type(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'controller_type' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'controller_type' field must be an integer in [-2147483648, 2147483647]"
        self._controller_type = value

    @builtins.property
    def proportional_gain(self):
        """Message field 'proportional_gain'."""
        return self._proportional_gain

    @proportional_gain.setter
    def proportional_gain(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'proportional_gain' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'proportional_gain' numpy.ndarray() must have a size of 3"
            self._proportional_gain = value
            return
        if __debug__:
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
                "The 'proportional_gain' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._proportional_gain = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def integral_gain(self):
        """Message field 'integral_gain'."""
        return self._integral_gain

    @integral_gain.setter
    def integral_gain(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'integral_gain' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'integral_gain' numpy.ndarray() must have a size of 3"
            self._integral_gain = value
            return
        if __debug__:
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
                "The 'integral_gain' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._integral_gain = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def derivative_gain(self):
        """Message field 'derivative_gain'."""
        return self._derivative_gain

    @derivative_gain.setter
    def derivative_gain(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'derivative_gain' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 3, \
                "The 'derivative_gain' numpy.ndarray() must have a size of 3"
            self._derivative_gain = value
            return
        if __debug__:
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
                "The 'derivative_gain' field must be a set or sequence with length 3 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._derivative_gain = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def timestamp(self):
        """Message field 'timestamp'."""
        return self._timestamp

    @timestamp.setter
    def timestamp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'timestamp' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'timestamp' field must be an unsigned integer in [0, 18446744073709551615]"
        self._timestamp = value

    @builtins.property
    def roll_rate_error(self):
        """Message field 'roll_rate_error'."""
        return self._roll_rate_error

    @roll_rate_error.setter
    def roll_rate_error(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'roll_rate_error' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'roll_rate_error' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._roll_rate_error = value

    @builtins.property
    def pitch_rate_error(self):
        """Message field 'pitch_rate_error'."""
        return self._pitch_rate_error

    @pitch_rate_error.setter
    def pitch_rate_error(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'pitch_rate_error' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'pitch_rate_error' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._pitch_rate_error = value

    @builtins.property
    def yaw_rate_error(self):
        """Message field 'yaw_rate_error'."""
        return self._yaw_rate_error

    @yaw_rate_error.setter
    def yaw_rate_error(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'yaw_rate_error' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw_rate_error' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw_rate_error = value

    @builtins.property
    def roll_rate_integral(self):
        """Message field 'roll_rate_integral'."""
        return self._roll_rate_integral

    @roll_rate_integral.setter
    def roll_rate_integral(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'roll_rate_integral' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'roll_rate_integral' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._roll_rate_integral = value

    @builtins.property
    def pitch_rate_integral(self):
        """Message field 'pitch_rate_integral'."""
        return self._pitch_rate_integral

    @pitch_rate_integral.setter
    def pitch_rate_integral(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'pitch_rate_integral' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'pitch_rate_integral' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._pitch_rate_integral = value

    @builtins.property
    def yaw_rate_integral(self):
        """Message field 'yaw_rate_integral'."""
        return self._yaw_rate_integral

    @yaw_rate_integral.setter
    def yaw_rate_integral(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'yaw_rate_integral' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw_rate_integral' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw_rate_integral = value

    @builtins.property
    def roll_torque(self):
        """Message field 'roll_torque'."""
        return self._roll_torque

    @roll_torque.setter
    def roll_torque(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'roll_torque' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'roll_torque' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._roll_torque = value

    @builtins.property
    def pitch_torque(self):
        """Message field 'pitch_torque'."""
        return self._pitch_torque

    @pitch_torque.setter
    def pitch_torque(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'pitch_torque' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'pitch_torque' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._pitch_torque = value

    @builtins.property
    def yaw_torque(self):
        """Message field 'yaw_torque'."""
        return self._yaw_torque

    @yaw_torque.setter
    def yaw_torque(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'yaw_torque' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw_torque' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw_torque = value

    @builtins.property
    def roll_rate_sp(self):
        """Message field 'roll_rate_sp'."""
        return self._roll_rate_sp

    @roll_rate_sp.setter
    def roll_rate_sp(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'roll_rate_sp' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'roll_rate_sp' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._roll_rate_sp = value

    @builtins.property
    def pitch_rate_sp(self):
        """Message field 'pitch_rate_sp'."""
        return self._pitch_rate_sp

    @pitch_rate_sp.setter
    def pitch_rate_sp(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'pitch_rate_sp' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'pitch_rate_sp' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._pitch_rate_sp = value

    @builtins.property
    def yaw_rate_sp(self):
        """Message field 'yaw_rate_sp'."""
        return self._yaw_rate_sp

    @yaw_rate_sp.setter
    def yaw_rate_sp(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'yaw_rate_sp' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw_rate_sp' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw_rate_sp = value

    @builtins.property
    def roll_rate(self):
        """Message field 'roll_rate'."""
        return self._roll_rate

    @roll_rate.setter
    def roll_rate(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'roll_rate' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'roll_rate' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._roll_rate = value

    @builtins.property
    def pitch_rate(self):
        """Message field 'pitch_rate'."""
        return self._pitch_rate

    @pitch_rate.setter
    def pitch_rate(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'pitch_rate' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'pitch_rate' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._pitch_rate = value

    @builtins.property
    def yaw_rate(self):
        """Message field 'yaw_rate'."""
        return self._yaw_rate

    @yaw_rate.setter
    def yaw_rate(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'yaw_rate' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'yaw_rate' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._yaw_rate = value

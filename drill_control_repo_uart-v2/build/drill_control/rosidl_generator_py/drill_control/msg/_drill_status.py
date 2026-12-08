# generated from rosidl_generator_py/resource/_idl.py.em
# with input from drill_control:msg/DrillStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DrillStatus(type):
    """Metaclass of message 'DrillStatus'."""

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
            module = import_type_support('drill_control')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'drill_control.msg.DrillStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__drill_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__drill_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__drill_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__drill_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__drill_status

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


class DrillStatus(metaclass=Metaclass_DrillStatus):
    """Message class 'DrillStatus'."""

    __slots__ = [
        '_header',
        '_connected',
        '_estop_active',
        '_watchdog_enabled',
        '_drill_state',
        '_axis1_state',
        '_axis2_state',
        '_axis1_limit_top',
        '_axis1_limit_bottom',
        '_axis2_limit_top',
        '_axis2_limit_bottom',
        '_last_response',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'connected': 'boolean',
        'estop_active': 'boolean',
        'watchdog_enabled': 'boolean',
        'drill_state': 'string',
        'axis1_state': 'string',
        'axis2_state': 'string',
        'axis1_limit_top': 'boolean',
        'axis1_limit_bottom': 'boolean',
        'axis2_limit_top': 'boolean',
        'axis2_limit_bottom': 'boolean',
        'last_response': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.connected = kwargs.get('connected', bool())
        self.estop_active = kwargs.get('estop_active', bool())
        self.watchdog_enabled = kwargs.get('watchdog_enabled', bool())
        self.drill_state = kwargs.get('drill_state', str())
        self.axis1_state = kwargs.get('axis1_state', str())
        self.axis2_state = kwargs.get('axis2_state', str())
        self.axis1_limit_top = kwargs.get('axis1_limit_top', bool())
        self.axis1_limit_bottom = kwargs.get('axis1_limit_bottom', bool())
        self.axis2_limit_top = kwargs.get('axis2_limit_top', bool())
        self.axis2_limit_bottom = kwargs.get('axis2_limit_bottom', bool())
        self.last_response = kwargs.get('last_response', str())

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
        if self.header != other.header:
            return False
        if self.connected != other.connected:
            return False
        if self.estop_active != other.estop_active:
            return False
        if self.watchdog_enabled != other.watchdog_enabled:
            return False
        if self.drill_state != other.drill_state:
            return False
        if self.axis1_state != other.axis1_state:
            return False
        if self.axis2_state != other.axis2_state:
            return False
        if self.axis1_limit_top != other.axis1_limit_top:
            return False
        if self.axis1_limit_bottom != other.axis1_limit_bottom:
            return False
        if self.axis2_limit_top != other.axis2_limit_top:
            return False
        if self.axis2_limit_bottom != other.axis2_limit_bottom:
            return False
        if self.last_response != other.last_response:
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
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def connected(self):
        """Message field 'connected'."""
        return self._connected

    @connected.setter
    def connected(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'connected' field must be of type 'bool'"
        self._connected = value

    @builtins.property
    def estop_active(self):
        """Message field 'estop_active'."""
        return self._estop_active

    @estop_active.setter
    def estop_active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'estop_active' field must be of type 'bool'"
        self._estop_active = value

    @builtins.property
    def watchdog_enabled(self):
        """Message field 'watchdog_enabled'."""
        return self._watchdog_enabled

    @watchdog_enabled.setter
    def watchdog_enabled(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'watchdog_enabled' field must be of type 'bool'"
        self._watchdog_enabled = value

    @builtins.property
    def drill_state(self):
        """Message field 'drill_state'."""
        return self._drill_state

    @drill_state.setter
    def drill_state(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'drill_state' field must be of type 'str'"
        self._drill_state = value

    @builtins.property
    def axis1_state(self):
        """Message field 'axis1_state'."""
        return self._axis1_state

    @axis1_state.setter
    def axis1_state(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'axis1_state' field must be of type 'str'"
        self._axis1_state = value

    @builtins.property
    def axis2_state(self):
        """Message field 'axis2_state'."""
        return self._axis2_state

    @axis2_state.setter
    def axis2_state(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'axis2_state' field must be of type 'str'"
        self._axis2_state = value

    @builtins.property
    def axis1_limit_top(self):
        """Message field 'axis1_limit_top'."""
        return self._axis1_limit_top

    @axis1_limit_top.setter
    def axis1_limit_top(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'axis1_limit_top' field must be of type 'bool'"
        self._axis1_limit_top = value

    @builtins.property
    def axis1_limit_bottom(self):
        """Message field 'axis1_limit_bottom'."""
        return self._axis1_limit_bottom

    @axis1_limit_bottom.setter
    def axis1_limit_bottom(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'axis1_limit_bottom' field must be of type 'bool'"
        self._axis1_limit_bottom = value

    @builtins.property
    def axis2_limit_top(self):
        """Message field 'axis2_limit_top'."""
        return self._axis2_limit_top

    @axis2_limit_top.setter
    def axis2_limit_top(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'axis2_limit_top' field must be of type 'bool'"
        self._axis2_limit_top = value

    @builtins.property
    def axis2_limit_bottom(self):
        """Message field 'axis2_limit_bottom'."""
        return self._axis2_limit_bottom

    @axis2_limit_bottom.setter
    def axis2_limit_bottom(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'axis2_limit_bottom' field must be of type 'bool'"
        self._axis2_limit_bottom = value

    @builtins.property
    def last_response(self):
        """Message field 'last_response'."""
        return self._last_response

    @last_response.setter
    def last_response(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'last_response' field must be of type 'str'"
        self._last_response = value

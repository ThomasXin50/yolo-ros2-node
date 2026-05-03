# generated from rosidl_generator_py/resource/_idl.py.em
# with input from yolo_zed_detector_msgs:msg/YoloDetectionArray.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_YoloDetectionArray(type):
    """Metaclass of message 'YoloDetectionArray'."""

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
            module = import_type_support('yolo_zed_detector_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'yolo_zed_detector_msgs.msg.YoloDetectionArray')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__yolo_detection_array
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__yolo_detection_array
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__yolo_detection_array
            cls._TYPE_SUPPORT = module.type_support_msg__msg__yolo_detection_array
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__yolo_detection_array

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

            from yolo_zed_detector_msgs.msg import YoloDetection
            if YoloDetection.__class__._TYPE_SUPPORT is None:
                YoloDetection.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class YoloDetectionArray(metaclass=Metaclass_YoloDetectionArray):
    """Message class 'YoloDetectionArray'."""

    __slots__ = [
        '_header',
        '_detections',
        '_camera_fps',
        '_frame_width',
        '_frame_height',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'detections': 'sequence<yolo_zed_detector_msgs/YoloDetection>',
        'camera_fps': 'float',
        'frame_width': 'uint32',
        'frame_height': 'uint32',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['yolo_zed_detector_msgs', 'msg'], 'YoloDetection')),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.detections = kwargs.get('detections', [])
        self.camera_fps = kwargs.get('camera_fps', float())
        self.frame_width = kwargs.get('frame_width', int())
        self.frame_height = kwargs.get('frame_height', int())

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
        if self.detections != other.detections:
            return False
        if self.camera_fps != other.camera_fps:
            return False
        if self.frame_width != other.frame_width:
            return False
        if self.frame_height != other.frame_height:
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
    def detections(self):
        """Message field 'detections'."""
        return self._detections

    @detections.setter
    def detections(self, value):
        if __debug__:
            from yolo_zed_detector_msgs.msg import YoloDetection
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
                 all(isinstance(v, YoloDetection) for v in value) and
                 True), \
                "The 'detections' field must be a set or sequence and each value of type 'YoloDetection'"
        self._detections = value

    @builtins.property
    def camera_fps(self):
        """Message field 'camera_fps'."""
        return self._camera_fps

    @camera_fps.setter
    def camera_fps(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'camera_fps' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'camera_fps' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._camera_fps = value

    @builtins.property
    def frame_width(self):
        """Message field 'frame_width'."""
        return self._frame_width

    @frame_width.setter
    def frame_width(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'frame_width' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'frame_width' field must be an unsigned integer in [0, 4294967295]"
        self._frame_width = value

    @builtins.property
    def frame_height(self):
        """Message field 'frame_height'."""
        return self._frame_height

    @frame_height.setter
    def frame_height(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'frame_height' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'frame_height' field must be an unsigned integer in [0, 4294967295]"
        self._frame_height = value

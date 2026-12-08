// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "drill_control/msg/detail/drill_status__struct.h"
#include "drill_control/msg/detail/drill_status__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool drill_control__msg__drill_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[44];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("drill_control.msg._drill_status.DrillStatus", full_classname_dest, 43) == 0);
  }
  drill_control__msg__DrillStatus * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // connected
    PyObject * field = PyObject_GetAttrString(_pymsg, "connected");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->connected = (Py_True == field);
    Py_DECREF(field);
  }
  {  // estop_active
    PyObject * field = PyObject_GetAttrString(_pymsg, "estop_active");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->estop_active = (Py_True == field);
    Py_DECREF(field);
  }
  {  // watchdog_enabled
    PyObject * field = PyObject_GetAttrString(_pymsg, "watchdog_enabled");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->watchdog_enabled = (Py_True == field);
    Py_DECREF(field);
  }
  {  // drill_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "drill_state");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->drill_state, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // axis1_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "axis1_state");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->axis1_state, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // axis2_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "axis2_state");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->axis2_state, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // axis1_limit_top
    PyObject * field = PyObject_GetAttrString(_pymsg, "axis1_limit_top");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->axis1_limit_top = (Py_True == field);
    Py_DECREF(field);
  }
  {  // axis1_limit_bottom
    PyObject * field = PyObject_GetAttrString(_pymsg, "axis1_limit_bottom");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->axis1_limit_bottom = (Py_True == field);
    Py_DECREF(field);
  }
  {  // axis2_limit_top
    PyObject * field = PyObject_GetAttrString(_pymsg, "axis2_limit_top");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->axis2_limit_top = (Py_True == field);
    Py_DECREF(field);
  }
  {  // axis2_limit_bottom
    PyObject * field = PyObject_GetAttrString(_pymsg, "axis2_limit_bottom");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->axis2_limit_bottom = (Py_True == field);
    Py_DECREF(field);
  }
  {  // last_response
    PyObject * field = PyObject_GetAttrString(_pymsg, "last_response");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->last_response, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * drill_control__msg__drill_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of DrillStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("drill_control.msg._drill_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "DrillStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  drill_control__msg__DrillStatus * ros_message = (drill_control__msg__DrillStatus *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // connected
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->connected ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "connected", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // estop_active
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->estop_active ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "estop_active", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // watchdog_enabled
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->watchdog_enabled ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "watchdog_enabled", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // drill_state
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->drill_state.data,
      strlen(ros_message->drill_state.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "drill_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // axis1_state
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->axis1_state.data,
      strlen(ros_message->axis1_state.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "axis1_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // axis2_state
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->axis2_state.data,
      strlen(ros_message->axis2_state.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "axis2_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // axis1_limit_top
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->axis1_limit_top ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "axis1_limit_top", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // axis1_limit_bottom
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->axis1_limit_bottom ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "axis1_limit_bottom", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // axis2_limit_top
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->axis2_limit_top ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "axis2_limit_top", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // axis2_limit_bottom
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->axis2_limit_bottom ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "axis2_limit_bottom", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // last_response
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->last_response.data,
      strlen(ros_message->last_response.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "last_response", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from z2mini_msgs:msg/GimbalState.idl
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
#include "z2mini_msgs/msg/detail/gimbal_state__struct.h"
#include "z2mini_msgs/msg/detail/gimbal_state__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool z2mini_msgs__msg__gimbal_state__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[42];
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
    assert(strncmp("z2mini_msgs.msg._gimbal_state.GimbalState", full_classname_dest, 41) == 0);
  }
  z2mini_msgs__msg__GimbalState * ros_message = _ros_message;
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
  {  // link_ok
    PyObject * field = PyObject_GetAttrString(_pymsg, "link_ok");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->link_ok = (Py_True == field);
    Py_DECREF(field);
  }
  {  // mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "mode");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->mode = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // pod_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "pod_status");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pod_status = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // power_on_upward
    PyObject * field = PyObject_GetAttrString(_pymsg, "power_on_upward");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->power_on_upward = (Py_True == field);
    Py_DECREF(field);
  }
  {  // tracking_ok
    PyObject * field = PyObject_GetAttrString(_pymsg, "tracking_ok");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->tracking_ok = (Py_True == field);
    Py_DECREF(field);
  }
  {  // relative_xyz
    PyObject * field = PyObject_GetAttrString(_pymsg, "relative_xyz");
    if (!field) {
      return false;
    }
    {
      // TODO(dirk-thomas) use a better way to check the type before casting
      assert(field->ob_type != NULL);
      assert(field->ob_type->tp_name != NULL);
      assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
      PyArrayObject * seq_field = (PyArrayObject *)field;
      Py_INCREF(seq_field);
      assert(PyArray_NDIM(seq_field) == 1);
      assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
      Py_ssize_t size = 3;
      float * dest = ros_message->relative_xyz;
      for (Py_ssize_t i = 0; i < size; ++i) {
        float tmp = *(npy_float32 *)PyArray_GETPTR1(seq_field, i);
        memcpy(&dest[i], &tmp, sizeof(float));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // abs_roll
    PyObject * field = PyObject_GetAttrString(_pymsg, "abs_roll");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->abs_roll = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // abs_pitch
    PyObject * field = PyObject_GetAttrString(_pymsg, "abs_pitch");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->abs_pitch = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // abs_yaw
    PyObject * field = PyObject_GetAttrString(_pymsg, "abs_yaw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->abs_yaw = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // angular_velocity_xyz
    PyObject * field = PyObject_GetAttrString(_pymsg, "angular_velocity_xyz");
    if (!field) {
      return false;
    }
    {
      // TODO(dirk-thomas) use a better way to check the type before casting
      assert(field->ob_type != NULL);
      assert(field->ob_type->tp_name != NULL);
      assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
      PyArrayObject * seq_field = (PyArrayObject *)field;
      Py_INCREF(seq_field);
      assert(PyArray_NDIM(seq_field) == 1);
      assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
      Py_ssize_t size = 3;
      float * dest = ros_message->angular_velocity_xyz;
      for (Py_ssize_t i = 0; i < size; ++i) {
        float tmp = *(npy_float32 *)PyArray_GETPTR1(seq_field, i);
        memcpy(&dest[i], &tmp, sizeof(float));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // has_sub_frame
    PyObject * field = PyObject_GetAttrString(_pymsg, "has_sub_frame");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->has_sub_frame = (Py_True == field);
    Py_DECREF(field);
  }
  {  // pod_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "pod_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pod_code = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // error_code
    PyObject * field = PyObject_GetAttrString(_pymsg, "error_code");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->error_code = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // zoom_visible
    PyObject * field = PyObject_GetAttrString(_pymsg, "zoom_visible");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->zoom_visible = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // zoom_thermal
    PyObject * field = PyObject_GetAttrString(_pymsg, "zoom_thermal");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->zoom_thermal = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // pip_mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "pip_mode");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pip_mode = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // recording
    PyObject * field = PyObject_GetAttrString(_pymsg, "recording");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->recording = (Py_True == field);
    Py_DECREF(field);
  }
  {  // osd_on
    PyObject * field = PyObject_GetAttrString(_pymsg, "osd_on");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->osd_on = (Py_True == field);
    Py_DECREF(field);
  }
  {  // camera_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "camera_status");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->camera_status = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * z2mini_msgs__msg__gimbal_state__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of GimbalState */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("z2mini_msgs.msg._gimbal_state");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "GimbalState");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  z2mini_msgs__msg__GimbalState * ros_message = (z2mini_msgs__msg__GimbalState *)raw_ros_message;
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
  {  // link_ok
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->link_ok ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "link_ok", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // mode
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->mode);
    {
      int rc = PyObject_SetAttrString(_pymessage, "mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pod_status
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->pod_status);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pod_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // power_on_upward
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->power_on_upward ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "power_on_upward", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // tracking_ok
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->tracking_ok ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "tracking_ok", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // relative_xyz
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "relative_xyz");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
    PyArrayObject * seq_field = (PyArrayObject *)field;
    assert(PyArray_NDIM(seq_field) == 1);
    assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
    assert(sizeof(npy_float32) == sizeof(float));
    npy_float32 * dst = (npy_float32 *)PyArray_GETPTR1(seq_field, 0);
    float * src = &(ros_message->relative_xyz[0]);
    memcpy(dst, src, 3 * sizeof(float));
    Py_DECREF(field);
  }
  {  // abs_roll
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->abs_roll);
    {
      int rc = PyObject_SetAttrString(_pymessage, "abs_roll", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // abs_pitch
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->abs_pitch);
    {
      int rc = PyObject_SetAttrString(_pymessage, "abs_pitch", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // abs_yaw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->abs_yaw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "abs_yaw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // angular_velocity_xyz
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "angular_velocity_xyz");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "numpy.ndarray") == 0);
    PyArrayObject * seq_field = (PyArrayObject *)field;
    assert(PyArray_NDIM(seq_field) == 1);
    assert(PyArray_TYPE(seq_field) == NPY_FLOAT32);
    assert(sizeof(npy_float32) == sizeof(float));
    npy_float32 * dst = (npy_float32 *)PyArray_GETPTR1(seq_field, 0);
    float * src = &(ros_message->angular_velocity_xyz[0]);
    memcpy(dst, src, 3 * sizeof(float));
    Py_DECREF(field);
  }
  {  // has_sub_frame
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->has_sub_frame ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "has_sub_frame", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pod_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->pod_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pod_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // error_code
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->error_code);
    {
      int rc = PyObject_SetAttrString(_pymessage, "error_code", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // zoom_visible
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->zoom_visible);
    {
      int rc = PyObject_SetAttrString(_pymessage, "zoom_visible", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // zoom_thermal
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->zoom_thermal);
    {
      int rc = PyObject_SetAttrString(_pymessage, "zoom_thermal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pip_mode
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->pip_mode);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pip_mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // recording
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->recording ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "recording", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // osd_on
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->osd_on ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "osd_on", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // camera_status
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->camera_status);
    {
      int rc = PyObject_SetAttrString(_pymessage, "camera_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

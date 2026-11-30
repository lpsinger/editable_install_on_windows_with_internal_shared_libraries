#include <Python.h>
#include "helper_library.h"


static PyObject *example_method(PyObject *Py_UNUSED(self), PyObject *Py_UNUSED(args)) {
    return PyUnicode_FromString(get_string());
}


static struct PyModuleDef module = {
    .m_base = PyModuleDef_HEAD_INIT,
    .m_name = "extension_module",
    .m_methods = (PyMethodDef[]){
        {"example_method", example_method, METH_NOARGS},
        {NULL},
    }
};


PyMODINIT_FUNC PyInit_extension_module(void) {
    return PyModule_Create(&module);
}

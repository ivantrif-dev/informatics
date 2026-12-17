#include <Python.h>
#include <cmath>
#include <ctime>

static PyObject* vec_len(PyObject* self, PyObject* args) {
    PyObject* listObj;

    if (!PyArg_ParseTuple(args, "O", &listObj))
        return NULL;

    long length = PyList_Size(listObj);

    clock_t start = clock();

    int i;
    double sum = 0.0;
    for (i = 0; i < length; i++) {
        PyObject* temp = PyList_GetItem(listObj, i);
        double elem = PyFloat_AsDouble(temp);
        sum += elem * elem;
    }

    double res = sqrt(sum);

    clock_t end = clock();
    double time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    return Py_BuildValue("(dd)", res, time_spent);
}

static char vec_doc[] =
"len( ): calculate the length of a vector\n";

static PyMethodDef vec_funcs[] = {
    {"len", (PyCFunction)vec_len, METH_VARARGS, vec_doc},
    {NULL, NULL, 0, NULL}
};

static struct PyModuleDef vec_module = {
    PyModuleDef_HEAD_INIT,
    "vec",
    "Calculate vector length",
    -1,
    vec_funcs
};

PyMODINIT_FUNC PyInit_vec(void) {
    return PyModule_Create(&vec_module);
}

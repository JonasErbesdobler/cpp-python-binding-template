# src/cpp_python_binding/utils.py
import numpy as np
import time

from . import _core


def test_add_inplace():
    """This function tests the add_inplace function from the _core module and times its execution."""

    a = np.random.rand(1000000).astype(np.float64)
    b = np.random.rand(1000000).astype(np.float64)
    a_copy = a.copy()

    start_time = time.time()
    _core.add_inplace(a, b)
    cpp_duration = time.time() - start_time

    start_time = time.time()
    a_copy += b
    numpy_duration = time.time() - start_time

    if np.allclose(a, a_copy):
        print("Test passed \u2713")
    else:
        print("Test failed  \u2717")

    print(f"C++ add_inplace duration:  {cpp_duration:.9f} s")
    print(f"Numpy addition duration:   {numpy_duration:.9f} s")

    pass

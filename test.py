import numpy as np
import cpp_python_binding as cpb

# call the test function from utils.py
cpb.utils.test_add_inplace()

# test the add_inplace function from math_cpp_lib
a = np.array([1.0, 2.0, 3.0, 4.0], dtype=np.float64)
b = np.array([5.0, 6.0, 7.0, 8.0], dtype=np.float64)

print("Original a:           ", a)
cpb.add_inplace(a, b)
print("Result of add_inplace:", a)

import math
import random
import time
import vec

def py_vec(v):
    start_time = time.time()
    s = 0.0
    for x in v:
        s += x * x
    res = math.sqrt(s)
    end_time = time.time()
    return res, end_time - start_time

sizes = [10000, 50000, 100000, 1000000, 5000000]

print("Test | Iterations | C++ (s) | Python (s)")

for i in range(len(sizes)):
    n = sizes[i]
    data = [random.uniform(-100.0, 100.0) for _ in range(n)]

    cpp_res, cpp_time = vec.len(data)
    py_res, py_time = py_vec(data)

    print(i + 1, "|", n, "|", round(cpp_time, 2), "|", round(py_time, 2))

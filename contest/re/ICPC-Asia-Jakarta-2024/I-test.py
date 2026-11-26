# Author : ysh
# 2026/11/26 Thu 16:49:55
from random import shuffle
n = 3 * 10 ** 5

print(n, n)

f = [str(i >> 1) for i in range(1, n + 1)]
shuffle(f)

print(' '.join(f))
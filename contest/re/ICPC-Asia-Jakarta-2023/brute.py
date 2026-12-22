# Author : ysh
# 2026/12/03 Thu 14:27:19
from random import shuffle
n = 20
f = [i for i in range(1, n+1)]
shuffle(f)

a = f[:n//2]
b = f[n//2:]

# print(a, b)

ans = []

i, j = 0, 0
while i < n//2 and j < n//2:
    if a[i] < b[j]:
        ans.append(a[i])
        i += 1
    else:
        ans.append(b[j])
        j += 1

    while i < n//2:
        ans.append(a[i])
        i += 1
    while j < n//2:
        ans.append(b[j])
        j += 1

for i in range(10):
    
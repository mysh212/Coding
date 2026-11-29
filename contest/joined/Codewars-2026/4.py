# Author : ysh
# 2026/11/29 Sun 14:43:07
a, b = [int(i) for i in input().split()]
f = [int(i) for i in input().split()]
assert(len(f) == a)

l, r = 0, 0
mark = []
for i in range(1, a - 1):
    if f[i - 1] < f[i] > f[i + 1]:
        l += 1
        mark.append(f[i])
    if f[i] - max(f[i - 1], f[i + 1]) >= b:
        r += 1

print(f'''Spikes: {l}
Dangerous: {r}''')
print(' '.join([str(i) for i in mark]) if len(mark) != 0 else 'None')
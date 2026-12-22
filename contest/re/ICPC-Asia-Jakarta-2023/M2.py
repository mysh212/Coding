# Author : ysh
# 2026/12/03 Thu 13:53:20
n = int(input())
f = sorted([int(i) for i in input().split()])[::-1]

f[0] = min(f[0], (sum(f) - f[0]) << 1)

print(sum(f) // 3)

quit()
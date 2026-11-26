# Author : ysh
# 2026/11/21 Sat 20:07:32
n = int(input())
f = [int(i) - 1 for i in input().split()]

ans = [0 for _ in range(n)]
pre = [0 for _ in range(n)]

for i in range(n):
    
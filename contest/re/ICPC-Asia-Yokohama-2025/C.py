# Author : ysh
# 2026/11/12 Thu 16:58:47
n = int(input())
f = [int(i) for i in input().split()]

ans = sum(f)
for i in range(n)[::-1]:
    ans = ans - min(f[i], f[i - 1])

print(ans)
# Author : ysh
# 2026/12/03 Thu 13:35:40
n = int(input())
f = [int(i) for i in input().split()]

p = sorted([[f[i], i] for i in range(n)])[::-1]

ans = 0
for _, i in p:
    for j in range(i + 1, n):
        got = min((f[i] >> 1), f[j])
        f[i] = f[i] - (got << 1)
        f[j] = f[j] - got

        ans += 1 * got

        if f[i] <= 1:
            break
    for j in range(i):
        got = min((f[i] >> 1), f[j])
        f[i] = f[i] - (got << 1)
        f[j] = f[j] - got

        ans += 1 * got

        if f[i] <= 1:
            break

for i in range(n):
    f[i] = min(1, f[i])

ans += sum(f) // 3

print(ans)
quit()
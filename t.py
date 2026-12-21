# Author : ysh
# 2026/12/02 Wed 22:51:09
for _ in range(int(input())):
    n = int(input())
    f = [int(i) for i in input().split()]

    ok = True

    for i in range(1, n - 1):
        if f[i - 1] == f[i] == f[i + 1]:
            ok = False

    p = []
    for i in f:
        if len(p) == 0 or p[-1] != i:
            p.append(i)

    for i in range(1, n):
        if f[i] == -1 or f[i - 1] == -1:
            continue
        if abs(f[i] - f[i - 1]) > 1:
            ok = False

    ct = 0
    mark = [f[i] > 0 for i in range(n)]
    for i in range(n):
        ct = ct - 1
        if ct > 0:
            mark[i] = True

        ct = max(ct, f[i])

    ct = 0
    for i in range(n - 1, -1, -1):
        ct = ct - 1
        if ct > 0:
            mark[i] = True

        ct = max(ct, f[i])

    for i in range(n):
        print(f[i] if not mark[i] else f'[{f[i]}]', end = ' ')

    quit()
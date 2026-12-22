# Author : ysh
# 2026/12/08 Tue 22:59:39
# https://codeforces.com/contest/2294/problem/B
for _ in range(int(input())):
    a, b = [int(i) for i in input().split()]

    l = ((a // 3) << 1) + (1 if not a % 3 == 0 else 0)
    r = ((a // 5) << 1) + (1 if a % 5 >= 0 else 0) + (1 if a % 5 >= 4 else 0)

    if r <= b <= l:
        print('Yes')
    else:
        print('No')

quit()
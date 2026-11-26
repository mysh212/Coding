# Author : ysh
# 2026/11/12 Thu 18:49:05
from math import gcd

for _ in range(int(input())):
    a, b, c = [int(i) for i in input().split()]

    f = [a, b, c]
    f = sorted(f)

    k = int(input())

    def check(x, n):
        return (a * x // n) * (b * x // n) * (c * x // n) >= k

    def ck(pre: int, l: int, r: int) -> int:
        if l == r:
            return l

        mid = (l + r) >> 1

        if check(mid, pre):
            return ck(pre, l, mid)

        return ck(pre, mid + 1, r)

    l, r = 0, 1
    for i in f:
        now = ck(i, 1, 10 ** 9)

        if l * now <= r * i:
            l = i
            r = now

    l, r = l // gcd(l, r), r // gcd(l, r)

    print(l, r)
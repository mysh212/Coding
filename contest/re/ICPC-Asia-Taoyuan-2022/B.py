# Author : ysh
# 2026/12/09 Wed 16:53:53
# 2 -> (k - 1)
# 3 -> (k - 1)(k - 2)
# 4 -> (k - 1) ^ 2 + (k - 1)(k - 2) ^ 2
# f(n, k) = f(n - 2, k) (k - 1) + f(n - 2, k) (k - 1) (k - 2)

# (k - 1) ^ n + (-1) ^ n * (k - 1)
import sys

input = sys.stdin.readline
print = sys.stdout.write

R = 10 ** 9 + 7

# def pow(a, b, t) -> int:
#     if b == 0:
#         return 1
    

for _ in range(int(input())):
    t, n, k = [int(i) for i in input().split()]

    way = pow(k - 1, n, R) + (-1 if n & 1 else 1) * (k - 1)

    if k == 2:
        way = 2 if not n & 1 else 0

    scale = pow((k - 1) + (k - 2) ** 2, t - 1, R)

    print(f'{(way * pow(scale, n, R)) % R}\n')

quit()
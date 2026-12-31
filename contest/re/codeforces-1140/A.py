# Author : ysh
# 2026/12/22 Tue 15:26:12
for _ in range(int(input())):
    n = int(input())
    f = [int(i) for i in input().split()]

    pre = [i for i in f if i % 3 != 1]
    print(min(pre) if len(pre) != 0 else -1)

quit()
# Author : ysh
# 2026/11/12 Thu 16:01:00
n = int(input())

def check(n: int, k: int) -> int:
    key = 10 ** k
    if n <= key:
        return -1

    return int(f'{n - key}{key}')

ans = n
for i in range(n):
    now = check(n, i)
    if now == -1:
        print(ans)
        quit()
    ans = max(ans, now)

quit(-1)
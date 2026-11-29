# Author : ysh
# 2026/11/29 Sun 14:33:40
import math

a, b = [int(i) for i in input().split()]
b = b // 500

b = min(b, 3)

a = a - 60 * b

if a <= 30:
    print(0)
    quit()

ans = 60 * math.ceil(a / 60)

print(min(ans, 300))
quit()
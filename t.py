# Author : ysh
# 2026/12/22 Tue 14:45:30
print((lambda a, b: 'A' if a * 2.54 > b else 'B')(*[int(i) for i in input().split()]))

# Author : ysh
# 2026/11/29 Sun 14:58:01
n = int(input())
f = [input().strip() for _ in range(n)]

v = [[i[1:i.find('-')], i[i.find('P') + 1:]] for i in f]
v = [[int(j) for j in i] for i in v]

for l, r in sorted(v, key = lambda x: (x[0] << 20 | x[1])):
    print(f'R{l}-P{r}')

quit()
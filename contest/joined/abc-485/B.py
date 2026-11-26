# Author : ysh
# 2026/11/21 Sat 20:02:48
n, m = [int(i) for i in input().split()]
f = [list(input()) for _ in range(n)]

g = [sum([1 if j == 'x' else 0 for j in i]) for i in f]
if m in g:
    print(f'Faucet {g.index(m) + 1}')
    quit()

p = [[0 for _ in range(n)] for _ in range(m)]
for i in range(n):
    for j in range(m):
        p[j][i] = f[i][j]

g = [sum([1 if j == 'x' else 0 for j in i]) for i in p]
# print(g)
if n in g:
    print(f'Drain {g.index(n) + 1}')
    quit()

print(-1)
quit()
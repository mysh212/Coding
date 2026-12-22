# Author : ysh
# 2026/12/03 Thu 13:17:30
f = [[j for j in input()] for _ in range(3)]

N = 3

xx = [0, 1, 0, -1, 1, 1, -1, -1]
yy = [1, 0, -1, 0, -1, 1, 1, -1]

mark = [[False for _ in range(N)] for _ in range(N)]

pre = []
def check(x: int, y: int, now: str, n: int):
    if n == N:
        pre.append(now)
        return

    now += f[x][y]
    mark[x][y] = True

    for dx, dy in zip(xx, yy):
        nx = x + dx
        ny = y + dy

        if nx < 0 or ny < 0 or nx >= N or ny >= N:
            continue

        if mark[nx][ny]:
            continue

        check(nx, ny, now, n + 1)

    mark[x][y] = False

    return

for i in range(N):
    for j in range(N):
        check(i, j, '', 0)

print(sorted(pre)[0])
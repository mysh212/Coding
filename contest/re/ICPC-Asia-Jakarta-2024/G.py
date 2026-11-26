# Author : ysh
# 2026/11/26 Thu 16:52:51
r,c,x = map(int, input().strip().split())
grid = [[int(i) for i in input().strip()] for _ in range(r)]
q = int(input())

if x == 1:
    for _ in range(q):
        x1,y1,x2,y2 = [int(i) - 1 for i in input().split()]
        print(grid[x1][y1] - grid[x2][y2])
    exit()

check = True # all((grid[i][j] == grid[i+1][j+1] or grid[i][j+1] == grid[i+1][j]) or
            # len(set([grid[i][j], grid[i+1][j], grid[i][j+1], grid[i+1][j+1]])) == 2 for i in range(r-1) for j in range(c-1))

for i in range(r - 1):
    for j in range(c - 1):
        dt = ((grid[i][j] - grid[i + 1][j]) ** x)\
            + ((grid[i + 1][j] - grid[i + 1][j + 1]) ** x)\
            + ((grid[i + 1][j + 1] - grid[i][j + 1]) ** x)\
            + ((grid[i][j + 1] - grid[i][j]) ** x)
        if dt != 0:
            # print([[i, j]], dt)
            check = False
            break
    if not check:
        break

if not check:
    print('\n'.join(['INVALID'] * q))
    exit()

dist = [[0 for i in range(c)] for _ in range(r)]

for i in range(1,c):
    dist[0][i] = dist[0][i-1] + (grid[0][i-1] - grid[0][i]) ** x

for i in range(1,r):
    for j in range(c):
        dist[i][j] = dist[i-1][j] + (grid[i-1][j] - grid[i][j]) ** x

#print(dist)

for _ in range(q):
    x1,y1,x2,y2 = [int(i) - 1 for i in input().split()]
    print(dist[x2][y2] - dist[x1][y1])
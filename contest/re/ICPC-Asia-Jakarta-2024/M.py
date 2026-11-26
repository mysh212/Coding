# Author : ysh
# 2026/11/26 Thu 15:02:57

r,c = map(int, input().split())
grid = [input() for _ in range(r)]

valid = { i + j * 1j for i in range(r) for j in range(c) }

check = [grid[i].count('/') + grid[i].count('\\') for i in range(r)]
cnt = sum(check)
# print(sum(check))
# print(valid)

ans = []

for _ in range(c):
    for d in [-1,1]:
        go = d
        cur = (0 if d == 1 else r-1) + _ * 1j
        mirror = set()
        # print("check")
        while cur in valid:
            # print(cur)
            x,y = int(cur.real), int(cur.imag)
            if grid[x][y] == '.':
                cur += go
            elif grid[x][y] == '/':
                go = complex(-go.imag, -go.real)
                mirror.add(cur)
                cur += go
            else:
                go = complex(go.imag, go.real)
                mirror.add(cur)
                cur += go

        # print(len(mirror))

        if len(mirror) == cnt:
            ans.append(f"{'N' if d == 1 else 'S'}{_+1}")

for _ in range(r):
    for d in [-1,1]:
        go = d * 1j
        cur = (0 if d == 1 else c-1) * 1j + _
        mirror = set()
        # print("check")
        while cur in valid:
            # print(cur)
            x,y = int(cur.real), int(cur.imag)
            if grid[x][y] == '.':
                cur += go
            elif grid[x][y] == '/':
                go = complex(-go.imag, -go.real)
                mirror.add(cur)
                cur += go
            else:
                go = complex(go.imag, go.real)
                mirror.add(cur)
                cur += go

        # print(len(mirror))

        if len(mirror) == cnt:
            ans.append(f"{'W' if d == 1 else 'E'}{_+1}")

print(len(ans))
print(*ans)
R = 998244353

for _ in range(int(input())):
    n = int(input())
    f = [[int(j) for j in input().split()] for _ in range(n)]

    g = [[x, y] for x, y in f if x + y >= 2]

    def get(x: int, y: int) -> int:
        return abs(x + y) >> 1

    bit = len(g) & 1
    bl = bit ^ 1

    if len(g) == 0:
        print(len(f) if len(f) & 1 == 1 else 0)
        continue
    elif len(g) == 1:
        print(((get(g[0][0], g[0][1]) + bl) >> 1) % R)
        continue

    ans = len(f) - len(g)
    for x, y in g:
        ans += pow(2, get(x, y), R)
        ans = ans % R

    print(ans)
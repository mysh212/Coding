f = sorted([int(i) for i in input().split()])

g = []
for i in range(1, len(f)):
    g.append(f[i] - f[i - 1])

print(min(g))
n, m = [int(i) for i in input().split()]

f = [int(i) for i in input().split()]
g = [int(i) for i in input().split()]
v = [int(i) for i in input().split()]
p = v.copy()

pre = {f[i] : g[i] for i in range(n)}

v += f
v = sorted(list(set(v)))

ans = [0 for i in range(len(v))]

mmax = -10 ** 10
for j, i in enumerate(v):
    if i in pre:
        mmax = max(mmax, i + pre[i])

    if i <= mmax:
        ans[j] += 1

# print(ans)

mmin = 10 ** 10
for j, i in list(enumerate(v))[::-1]:
    if i in pre:
        mmin = min(i - pre[i], mmin)

    if i >= mmin:
        ans[j] += 1

# print(ans, mmin)

for j, i in enumerate(v):
    if i in pre:
        ans[j] += 1

aans = {v[i] : ans[i] for i in range(len(v))}
for i in p:
    print(aans[i], end = ' ')

quit()
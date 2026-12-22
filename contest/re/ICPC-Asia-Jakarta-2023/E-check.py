# Author : ysh
# 2026/12/03 Thu 14:39:03
l = [[int(j) for j in i.strip().split()] for i in open('E.out').read().strip().split('\n')]
r = [[int(j) for j in i.strip().split()] for i in open('E.in').read().strip().split('\n')]

n = r[0][0]
f = r[1]

ans = []
while len(ans) != n:
    if len(l[0]) == 0:
        ans.append(l[1][0])
        l[1] = l[1][1:]
    elif len(l[1]) == 0:
        ans.append(l[0][0])
        l[0] = l[0][1:]
    elif l[0][0] < l[1][0]:
        ans.append(l[0][0])
        l[0] = l[0][1:]
    else:
        ans.append(l[1][0])
        l[1] = l[1][1:]

assert(ans == f)
quit()
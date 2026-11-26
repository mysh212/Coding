# Author : ysh
# 2026/11/26 Thu 13:40:45
a = input()
b = input()

n = len(a)
m = len(b)

check = lambda x: ord(x) - ord('a')

pre = [-1 for _ in range(26)]
for i in range(n):
    if pre[ord(a[i]) - ord('a')] != -1:
        continue
    pre[ord(a[i]) - ord('a')] = i

# print(pre)
now = 10 ** 20
l, r = -1, -1
for i in range(m):
    t = m - i - 1
    # print(b[t], pre[check(b[t])], i)
    if pre[check(b[t])] == -1:
        continue

    if pre[check(b[t])] + i + 1 < now and pre[check(b[t])] + i + 1 >= 3:
        # print(b[t])
        l = pre[check(b[t])]
        r = i
        now = pre[check(b[t])] + i + 1

    # print(l, r)

# print(now, l, r)
if l == -1 or r == -1:
    print(-1)
    quit()

print(a[:l + 1] + b[::-1][:r][::-1])
quit()
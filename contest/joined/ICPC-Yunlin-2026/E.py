p = 'yunlin'
now = 0

ans = 0
for i in input():
    if i == p[now]:
        now = now + 1
        if now == 6:
            now = 0
            ans += 1

print(ans)
quit()  
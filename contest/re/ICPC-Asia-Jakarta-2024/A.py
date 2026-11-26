# Author : ysh
# 2026/11/26 Thu 13:39:46
s = input().strip()
n = len(s)

vv = {'A', 'E', 'I', 'O', 'U'}
cnt_n, cnt_g = 0,0
cnt_v, cnt_c = 0,0

ck = 0

for ch in s:
    if ch == 'N': cnt_n += 1
    elif ch == 'G': cnt_g += 1
    elif ch == 'Y': ck += 1
    elif ch in vv: cnt_v += 1
    else: cnt_c += 1

real_ans = 0

# for i in range(ck+1):
#     ans = 0
#     cnt_v += i
#     cnt_c += ck - i
#     if (cnt_c + cnt_g + cnt_n)  <= cnt_v * 2:
#         ans = min(cnt_v * 3, (cnt_c + cnt_g + cnt_n) // 2 * 3)
#         # print("c1")
#     else:
#         if (cnt_c + max(cnt_n, cnt_g)) <= cnt_v * 2:
#             ans = (cnt_v * 3 + min((cnt_n + cnt_g - 2 * cnt_v), cnt_g, cnt_n))
#             # print("c2")
#         else:
#             ans = cnt_v * 3 + min(cnt_g, cnt_n)
#             # print("c3")
#     cnt_v -= i
#     cnt_c -= ck - i
#     real_ans = max(real_ans, ans)

for i in range(ck+1):
    for j in range(min(cnt_n, cnt_g)+1):
        cv = cnt_v + i
        cc = cnt_c + j + cnt_g + cnt_n - j - j + ck - i
        gg = min(cv, cc//2)
        real_ans = max(real_ans, gg * 3 + min(2*gg, j))


print(real_ans)
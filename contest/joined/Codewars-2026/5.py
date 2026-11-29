# Author : ysh
# 2026/11/29 Sun 14:48:07
f = input()
last = None
ct = 0

for i in f:
    if last != i:
        if last is not None:
            print(last, ct, sep = '', end = '')
        last = i
        ct = 1
        continue
    else:
        ct += 1

if ct != 0:
    print(last, ct, sep = '', end = '')

quit()
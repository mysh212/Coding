# Author : ysh
# 2026/11/29 Sun 14:52:53
while True:
    try:
        f = input().strip()
        if f == 'END': break;

        l = len([i for i in f if i.isdigit()])
        r = len([i for i in f if i.isalpha()])
        s = ''.join([i for i in f if i.isdigit() or i.isalpha()])

        print(f'''{s} letters={r} digits={l}''')
    except:
        break

quit()
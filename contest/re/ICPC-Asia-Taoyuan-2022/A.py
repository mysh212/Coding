# Author : ysh
# 2026/12/09 Wed 16:00:02
pre = [[i.split(' ', 1)[0], i.split(' ')[1:]] for i in '''F UUU UUC
L UUA UUG CUU CUC CUA CUG
I AUU AUC AUA
M AUG
V GUU GUC GUA GUG
S UCU UCC UCA UCG AGU AGC
P CCU CCC CCA CCG
T ACU ACC ACA ACG
A GCU GCC GCA GCG
Y UAU UAC
H CAU CAC
Q CAA CAG
N AAU AAC
K AAA AAG
D GAU GAC
E GAA GAG
C UGU UGC
W UGG
R CGU CGC CGA CGG AGA AGG
G GGU GGC GGA GGG
STOP UAA UAG UGA'''.strip().split('\n')]

m = {}
for l, r in pre:
    for j in r:
        m[j] = l

for _ in range(int(input())):
    n = input()
    for i in range(0, len(n), 3):
        now = m[n[i : i + 3]]
        if now == 'STOP':
            break
        print(now, end = '')
    print('')

quit()
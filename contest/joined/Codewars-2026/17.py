# Author : ysh
# 2026/11/29 Sun 16:25:20
import json

print(json.dumps([i.split(' ↔ ') for i in '''BL23 ↔ BR24
BL11 ↔ G12
BL12 ↔ R10
BL14 ↔ O07
BL15 ↔ BR10
G09 ↔ O05
G10 ↔ R08
G14 ↔ R11
G15 ↔ O06
G16 ↔ BR11
R05 ↔ BR09
R07 ↔ O06
R13 ↔ O11'''.split('\n')]).replace('[', '{').replace(']', '}'))
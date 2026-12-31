# Author : ysh
# 2026/12/30 Wed 23:55:12
__import__('sys').stdout.write((lambda n, a, pre, ct: (('true' if all([ct[i] == ct[i | 1] for i in range(0, len(pre), 2)]) else 'false') if not max(ct) == 0 else 'empty'))(*(lambda n, a, pre: (n, a, pre, [a.count(i) for i in pre]))(int(input()), input(), '()[]{}')))
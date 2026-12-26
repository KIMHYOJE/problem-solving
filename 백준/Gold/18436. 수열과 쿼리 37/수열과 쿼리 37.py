import sys
r = sys.stdin.readline

n = int(r())
a = [0] + [x & 1 for x in map(int, r().split())]
t = [0] * (n + 1)

def u(i, v):
    while i <= n:
        t[i] += v
        i += i & -i

def q(i):
    s = 0
    while i:
        s += t[i]
        i -= i & -i
    return s

for i in range(1, n + 1):
    if a[i]: u(i, 1)

m = int(r())
o = []
for _ in range(m):
    c, l, x = map(int, r().split())
    if c == 1:
        x &= 1
        if a[l] != x:
            u(l, x - a[l])
            a[l] = x
    else:
        s = q(x) - q(l - 1)
        o.append(str((x - l + 1) - s if c == 2 else s))

print('\n'.join(o))
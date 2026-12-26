import sys

r = sys.stdin.readline
n = int(r())
a = [10**18] + list(map(int, r().split()))
b = 1
while b < n:
    b <<= 1
t = [0] * (2 * b)
for i in range(1, n + 1):
    t[b + i - 1] = i

def mrg(x, y):
    if a[x] != a[y]:
        return x if a[x] < a[y] else y
    return x if x < y else y

for i in range(b - 1, 0, -1):
    t[i] = mrg(t[i << 1], t[i << 1 | 1])

def u(i, v):
    a[i] = v
    i = (i - 1 + b) >> 1
    while i:
        t[i] = mrg(t[i << 1], t[i << 1 | 1])
        i >>= 1

def q(l, r):
    x = y = 0
    l += b - 1
    r += b - 1
    while l <= r:
        if l & 1:
            x = mrg(x, t[l])
            l += 1
        if not (r & 1):
            y = mrg(t[r], y)
            r -= 1
        l >>= 1
        r >>= 1
    return mrg(x, y)

m = int(r())
o = []
for _ in range(m):
    c, l, v = map(int, r().split())
    if c == 1:
        u(l, v)
    else:
        o.append(str(q(l, v)))
print('\n'.join(o))
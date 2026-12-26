import sys

r = sys.stdin.readline
n, m = map(int, r().split())
b = 1
while b < n:
    b <<= 1
inf = 10**18
t1 = [inf] * (2 * b)
t2 = [0] * (2 * b)
for i in range(n):
    x = int(r())
    t1[b + i] = t2[b + i] = x
for i in range(b - 1, 0, -1):
    t1[i] = t1[i << 1] if t1[i << 1] < t1[i << 1 | 1] else t1[i << 1 | 1]
    t2[i] = t2[i << 1] if t2[i << 1] > t2[i << 1 | 1] else t2[i << 1 | 1]

o = []
for _ in range(m):
    a, c = map(int, r().split())
    x, y = inf, 0
    l, rr = a + b - 1, c + b - 1
    while l <= rr:
        if l & 1:
            if t1[l] < x: x = t1[l]
            if t2[l] > y: y = t2[l]
            l += 1
        if not (rr & 1):
            if t1[rr] < x: x = t1[rr]
            if t2[rr] > y: y = t2[rr]
            rr -= 1
        l >>= 1
        rr >>= 1
    o.append(f"{x} {y}")
print('\n'.join(o))

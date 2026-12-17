import sys
input = sys.stdin.readline

M = 1000000
bit = [0] * (M + 1)

def add(i, v):
    while i <= M:
        bit[i] += v
        i += i & -i

def kth(k):
    idx = 0
    s = 1 << 19
    while s:
        if idx + s <= M and bit[idx + s] < k:
            k -= bit[idx + s]
            idx += s
        s >>= 1
    return idx + 1

n = int(input())
out = []
for _ in range(n):
    q = list(map(int, input().split()))
    if q[0] == 1:
        x = kth(q[1])
        out.append(str(x))
        add(x, -1)
    else:
        add(q[1], q[2])

sys.stdout.write('\n'.join(out))
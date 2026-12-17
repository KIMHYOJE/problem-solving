import sys

input = sys.stdin.readline

n = int(input())
a = list(map(int, input().split()))
b = list(map(int, input().split()))

pos = {}
for i, x in enumerate(b):
    pos[x] = i + 1

bit = [0] * (n + 1)

def add(i, v):
    while i <= n:
        bit[i] += v
        i += i & -i

def sm(i):
    s = 0
    while i > 0:
        s += bit[i]
        i -= i & -i
    return s

ans = 0
for x in a:
    p = pos[x]
    ans += sm(n) - sm(p)
    add(p, 1)

print(ans)
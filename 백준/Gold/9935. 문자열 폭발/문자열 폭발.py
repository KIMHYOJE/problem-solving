import sys

input = sys.stdin.readline

s = input().rstrip('\n')
b = input().rstrip('\n')
m = len(b)
e = b[-1]

st = []
for c in s:
    st.append(c)
    if c == e and len(st) >= m and ''.join(st[-m:]) == b:
        del st[-m:]

print(''.join(st) if st else 'FRULA')
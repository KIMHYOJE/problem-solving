#include <stdio.h>

long long t[2097152];
int n, m, k, b = 1;
const long long D = 1000000007;

void u(int i, long long v) {
    i += b;
    t[i] = v % D;
    for (i >>= 1; i; i >>= 1) t[i] = (t[i << 1] * t[i << 1 | 1]) % D;
}

long long q(int l, int r) {
    long long x = 1, y = 1;
    for (l += b, r += b; l <= r; l >>= 1, r >>= 1) {
        if (l & 1) x = (x * t[l++]) % D;
        if (~r & 1) y = (t[r--] * y) % D;
    }
    return (x * y) % D;
}

int main() {
    scanf("%d %d %d", &n, &m, &k);
    while (b < n) b <<= 1;
    for (int i = 0; i < 2 * b; i++) t[i] = 1;
    for (int i = 0; i < n; i++) scanf("%lld", &t[b + i]);
    for (int i = b - 1; i; i--) t[i] = (t[i << 1] * t[i << 1 | 1]) % D;

    int qn = m + k;
    while (qn--) {
        int a, c;
        long long p;
        scanf("%d %d %lld", &a, &c, &p);
        if (a == 1) u(c - 1, p);
        else printf("%lld\n", q(c - 1, (int)p - 1));
    }
}
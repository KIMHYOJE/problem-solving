#include <stdio.h>

long long t[1000001];
int n, q;

void u(int i, long long v) {
    for (; i <= n; i += i & -i) t[i] += v;
}

long long s(int i) {
    long long r = 0;
    for (; i; i -= i & -i) r += t[i];
    return r;
}

int main() {
    scanf("%d %d", &n, &q);
    while (q--) {
        int c, p;
        long long x;
        scanf("%d %d %lld", &c, &p, &x);
        if (c == 1) u(p, x);
        else printf("%lld\n", s((int)x) - s(p - 1));
    }
}
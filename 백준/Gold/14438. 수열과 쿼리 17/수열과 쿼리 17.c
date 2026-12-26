#include <stdio.h>

int n, m, t[262144], b = 1;

int min(int x, int y) { return x < y ? x : y; }

void u(int i, int v) {
    i += b;
    t[i] = v;
    for (i >>= 1; i; i >>= 1) t[i] = min(t[i << 1], t[i << 1 | 1]);
}

int q(int l, int r) {
    int res = 2e9;
    for (l += b, r += b; l <= r; l >>= 1, r >>= 1) {
        if (l & 1) res = min(res, t[l++]);
        if (~r & 1) res = min(res, t[r--]);
    }
    return res;
}

int main() {
    scanf("%d", &n);
    while (b < n) b <<= 1;
    for (int i = 0; i < 2 * b; i++) t[i] = 2e9;
    for (int i = 0; i < n; i++) scanf("%d", &t[b + i]);
    for (int i = b - 1; i; i--) t[i] = min(t[i << 1], t[i << 1 | 1]);

    scanf("%d", &m);
    while (m--) {
        int c, l, r;
        scanf("%d %d %d", &c, &l, &r);
        if (c == 1) u(l - 1, r);
        else printf("%d\n", q(l - 1, r - 1));
    }
}
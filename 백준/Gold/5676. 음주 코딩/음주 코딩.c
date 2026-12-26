#include <stdio.h>

int n, k, b = 1, t[262144];

int s(int x) { return (x > 0) - (x < 0); }

void u(int i, int v) {
    i += b - 1;
    t[i] = s(v);
    for (i >>= 1; i; i >>= 1) t[i] = t[i << 1] * t[i << 1 | 1];
}

int q(int l, int r) {
    int res = 1;
    for (l += b - 1, r += b - 1; l <= r; l >>= 1, r >>= 1) {
        if (l & 1) res *= t[l++];
        if (~r & 1) res *= t[r--];
    }
    return res;
}

int main() {
    while (scanf("%d %d", &n, &k) == 2) {
        b = 1;
        while (b < n) b <<= 1;
        for (int i = 0; i < 2 * b; i++) t[i] = 1;
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            t[b + i] = s(x);
        }
        for (int i = b - 1; i; i--) t[i] = t[i << 1] * t[i << 1 | 1];
        while (k--) {
            char c;
            int x, y;
            scanf(" %c %d %d", &c, &x, &y);
            if (c == 'C') u(x, y);
            else {
                int r = q(x, y);
                putchar(r > 0 ? '+' : (r < 0 ? '-' : '0'));
            }
        }
        putchar('\n');
    }
}
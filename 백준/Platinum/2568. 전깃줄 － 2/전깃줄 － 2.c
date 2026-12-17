#include <stdio.h>
#include <stdlib.h>

#define MAXN 100005

typedef struct { int a, b; } W;
W w[MAXN];
int lis[MAXN], idx[MAXN], p[MAXN], ans[MAXN];

int cmp(const void *x, const void *y) {
    return ((W *)x)->a - ((W *)y)->a;
}

int lb(int r, int v) {
    int l = 0;
    while (l < r) {
        int m = (l + r) / 2;
        if (lis[m] < v) l = m + 1;
        else r = m;
    }
    return l;
}

int main() {
    int n, len = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &w[i].a, &w[i].b);
        p[i] = -1;
    }

    qsort(w, n, sizeof(W), cmp);

    for (int i = 0; i < n; i++) {
        int pos = lb(len, w[i].b);
        lis[pos] = w[i].b;
        idx[pos] = i;
        if (pos > 0) p[i] = idx[pos - 1];
        if (pos == len) len++;
    }

    int cur = idx[len - 1];
    while (cur != -1) {
        w[cur].b = -1;
        cur = p[cur];
    }

    int ac = 0;
    for (int i = 0; i < n; i++) {
        if (w[i].b != -1) ans[ac++] = w[i].a;
    }

    printf("%d\n", ac);
    for (int i = 0; i < ac; i++) printf("%d\n", ans[i]);
    return 0;
}
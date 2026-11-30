#include <stdio.h>
#include <stdlib.h>

#define M (1 << 20)

int a[45], lc, rc;
long long ls[M], rs[M];

void dfs(int i, int e, long long sum, long long *t, int *c) {
    if (i == e) {
        t[(*c)++] = sum;
        return;
    }
    dfs(i + 1, e, sum + a[i], t, c);
    dfs(i + 1, e, sum, t, c);
}

int asc(const void *x, const void *y) {
    long long p = *(const long long *)x;
    long long q = *(const long long *)y;
    return (p > q) - (p < q);
}

int desc(const void *x, const void *y) {
    long long p = *(const long long *)x;
    long long q = *(const long long *)y;
    return (p < q) - (p > q);
}

int main(void) {
    int n;
    long long s;
    if (scanf("%d %lld", &n, &s) != 2) return 0;

    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    int mid = n / 2;
    dfs(0, mid, 0LL, ls, &lc);
    dfs(mid, n, 0LL, rs, &rc);

    qsort(ls, (size_t)lc, sizeof(long long), asc);
    qsort(rs, (size_t)rc, sizeof(long long), desc);

    long long ans = 0;
    int l = 0, r = 0;

    while (l < lc && r < rc) {
        long long cur = ls[l] + rs[r];
        if (cur == s) {
            long long lv = ls[l], rv = rs[r];
            long long c1 = 0, c2 = 0;
            while (l < lc && ls[l] == lv) c1++, l++;
            while (r < rc && rs[r] == rv) c2++, r++;
            ans += c1 * c2;
        } else if (cur < s) {
            l++;
        } else {
            r++;
        }
    }

    if (s == 0) ans--;
    printf("%lld\n", ans);
    return 0;
}
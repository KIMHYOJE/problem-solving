#include <stdio.h>
#include <stdlib.h>

#define MAX_S 40325
#define MAX_H 400000
#define INF 1000000000

typedef struct {
    int d;
    int u;
} node;

int n, m, ns = 0, hs = 0;
int ia[8], ga[8], l[10], r[10], c[10];
int s[MAX_S], dist[MAX_S], perm[8], used[8];
node h[MAX_H];

void push(int d, int u) {
    int i = ++hs;
    while (i > 1 && h[i / 2].d > d) {
        h[i] = h[i / 2];
        i /= 2;
    }
    h[i].d = d;
    h[i].u = u;
}

node pop() {
    node top = h[1];
    node last = h[hs--];
    int i = 1, child;
    while (i * 2 <= hs) {
        child = i * 2;
        if (child + 1 <= hs && h[child + 1].d < h[child].d) child++;
        if (last.d <= h[child].d) break;
        h[i] = h[child];
        i = child;
    }
    h[i] = last;
    return top;
}

int enc(int *a) {
    int x = 0;
    for (int i = 0; i < n; i++) x = x * 11 + a[i];
    return x;
}

void dec(int x, int *a) {
    for (int i = n - 1; i >= 0; i--) {
        a[i] = x % 11;
        x /= 11;
    }
}

int find_s(int x) {
    int lo = 0, hi = ns - 1;
    while (lo <= hi) {
        int mid = (lo + hi) / 2;
        if (s[mid] == x) return mid;
        if (s[mid] < x) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}

void gen(int d) {
    if (d == n) {
        s[ns++] = enc(perm);
        return;
    }
    int prev = -1;
    for (int i = 0; i < n; i++) {
        if (!used[i] && ga[i] != prev) {
            used[i] = 1;
            perm[d] = ga[i];
            prev = ga[i];
            gen(d + 1);
            used[i] = 0;
        }
    }
}

int cmp(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    if (scanf("%d", &n) != 1) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &ia[i]);
        ga[i] = ia[i];
    }
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        scanf("%d %d %d", &l[i], &r[i], &c[i]);
        l[i]--;
        r[i]--;
    }

    qsort(ga, n, sizeof(int), cmp);
    gen(0);

    int st = find_s(enc(ia));
    int ed = find_s(enc(ga));

    for (int i = 0; i < ns; i++) dist[i] = INF;
    dist[st] = 0;
    push(0, st);

    while (hs > 0) {
        node cur = pop();
        int d = cur.d, u = cur.u;
        if (u == ed) {
            printf("%d\n", d);
            return 0;
        }
        if (d > dist[u]) continue;

        int a[8];
        dec(s[u], a);
        for (int i = 0; i < m; i++) {
            int t = a[l[i]];
            a[l[i]] = a[r[i]];
            a[r[i]] = t;

            int v = find_s(enc(a));
            if (d + c[i] < dist[v]) {
                dist[v] = d + c[i];
                push(dist[v], v);
            }

            a[r[i]] = a[l[i]];
            a[l[i]] = t;
        }
    }

    printf("-1\n");
    return 0;
}
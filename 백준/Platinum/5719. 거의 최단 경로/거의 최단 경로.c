#include <stdio.h>
#include <string.h>

#define INF 1e9
#define MAXN 500
#define MAXM 10005

int N, M, S, D;
int d[MAXN], rem[MAXN][MAXN], vis[MAXN];
int head[MAXN], to[MAXM], wt[MAXM], nxt[MAXM], ec;
int rhead[MAXN], rto[MAXM], rwt[MAXM], rnxt[MAXM], rec;
int q[MAXN], qf, qb;

typedef struct { int d, u; } H;
H hp[MAXM * 2];
int hs;

void push(int dist, int u) {
    int i = ++hs;
    while (i > 1 && hp[i / 2].d > dist) {
        hp[i] = hp[i / 2];
        i /= 2;
    }
    hp[i].d = dist;
    hp[i].u = u;
}

H pop() {
    H r = hp[1], t = hp[hs--];
    int i = 1, c;
    while (i * 2 <= hs) {
        c = i * 2;
        if (c < hs && hp[c + 1].d < hp[c].d) c++;
        if (t.d <= hp[c].d) break;
        hp[i] = hp[c];
        i = c;
    }
    hp[i] = t;
    return r;
}

void add(int u, int v, int w) {
    to[ec] = v; wt[ec] = w; nxt[ec] = head[u]; head[u] = ec++;
    rto[rec] = u; rwt[rec] = w; rnxt[rec] = rhead[v]; rhead[v] = rec++;
}

void dijk() {
    for (int i = 0; i < N; i++) d[i] = INF;
    hs = 0;
    d[S] = 0;
    push(0, S);
    while (hs) {
        H cur = pop();
        int u = cur.u;
        if (cur.d > d[u]) continue;
        for (int i = head[u]; i != -1; i = nxt[i]) {
            int v = to[i], w = wt[i];
            if (rem[u][v]) continue;
            if (d[v] > d[u] + w) {
                d[v] = d[u] + w;
                push(d[v], v);
            }
        }
    }
}

void bfs() {
    memset(vis, 0, sizeof(vis));
    qf = qb = 0;
    q[qb++] = D;
    vis[D] = 1;
    while (qf < qb) {
        int v = q[qf++];
        for (int i = rhead[v]; i != -1; i = rnxt[i]) {
            int u = rto[i], w = rwt[i];
            if (d[u] + w == d[v]) {
                rem[u][v] = 1;
                if (!vis[u]) {
                    vis[u] = 1;
                    q[qb++] = u;
                }
            }
        }
    }
}

int main() {
    while (scanf("%d %d", &N, &M) && (N || M)) {
        scanf("%d %d", &S, &D);
        memset(head, -1, sizeof(head));
        memset(rhead, -1, sizeof(rhead));
        memset(rem, 0, sizeof(rem));
        ec = rec = 0;

        for (int i = 0; i < M; i++) {
            int u, v, w;
            scanf("%d %d %d", &u, &v, &w);
            add(u, v, w);
        }

        dijk();
        bfs();
        dijk();

        printf("%d\n", d[D] == INF ? -1 : d[D]);
    }
    return 0;
}
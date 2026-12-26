#include <stdio.h>
#include <stdlib.h>

typedef struct { int u, v, w; } E;
int n, m, a[10][10], v[10][10], p[7], cnt, ec;
int dx[] = {0, 0, 1, -1}, dy[] = {1, -1, 0, 0};
E e[400];

void dfs(int x, int y, int c) {
    a[x][y] = c;
    v[x][y] = 1;
    for (int d = 0; d < 4; d++) {
        int nx = x + dx[d], ny = y + dy[d];
        if (nx >= 0 && nx < n && ny >= 0 && ny < m && !v[nx][ny] && a[nx][ny])
            dfs(nx, ny, c);
    }
}

int f(int x) { return p[x] == x ? x : (p[x] = f(p[x])); }

int cmp(const void *a, const void *b) { return ((E *)a)->w - ((E *)b)->w; }

int main() {
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (a[i][j] && !v[i][j]) dfs(i, j, ++cnt);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!a[i][j]) continue;
            for (int d = 0; d < 4; d++) {
                int x = i + dx[d], y = j + dy[d], l = 0;
                while (x >= 0 && x < n && y >= 0 && y < m) {
                    if (a[x][y] == a[i][j]) break;
                    if (a[x][y]) {
                        if (l >= 2) e[ec++] = (E){a[i][j], a[x][y], l};
                        break;
                    }
                    x += dx[d]; y += dy[d]; l++;
                }
            }
        }
    }

    qsort(e, ec, sizeof(E), cmp);
    for (int i = 1; i <= cnt; i++) p[i] = i;

    int ans = 0, used = 0;
    for (int i = 0; i < ec; i++) {
        int u = f(e[i].u), v = f(e[i].v);
        if (u != v) {
            p[u] = v;
            ans += e[i].w;
            used++;
        }
    }
    printf("%d\n", used == cnt - 1 ? ans : -1);
}
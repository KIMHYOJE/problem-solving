#include <stdio.h>

int map[200][200];
int dist[31][200][200];
int queK[1200000], queX[1200000], queY[1200000];

int main() {
    int k, w, h, i, j, head, tail;
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};
    int hx[8] = {1, 2, 2, 1, -1, -2, -2, -1};
    int hy[8] = {2, 1, -1, -2, -2, -1, 1, 2};

    scanf("%d", &k);
    scanf("%d %d", &w, &h);
    for (i = 0; i < h; i++) {
        for (j = 0; j < w; j++) {
            scanf("%d", &map[i][j]);
        }
    }

    head = 0;
    tail = 1;
    queK[0] = 0;
    queX[0] = 0;
    queY[0] = 0;
    dist[0][0][0] = 1;

    while (head < tail) {
        int nowK = queK[head];
        int nowX = queX[head];
        int nowY = queY[head];
        int nowD = dist[nowK][nowY][nowX];
        head++;

        if (nowX == w - 1 && nowY == h - 1) {
            printf("%d", nowD - 1);
            return 0;
        }

        for (i = 0; i < 4; i++) {
            int nx = nowX + dx[i];
            int ny = nowY + dy[i];
            if (nx < 0 || nx >= w || ny < 0 || ny >= h) continue;
            if (map[ny][nx] == 1 || dist[nowK][ny][nx] != 0) continue;
            dist[nowK][ny][nx] = nowD + 1;
            queK[tail] = nowK;
            queX[tail] = nx;
            queY[tail] = ny;
            tail++;
        }

        if (nowK < k) {
            for (i = 0; i < 8; i++) {
                int nx = nowX + hx[i];
                int ny = nowY + hy[i];
                if (nx < 0 || nx >= w || ny < 0 || ny >= h) continue;
                if (map[ny][nx] == 1 || dist[nowK + 1][ny][nx] != 0) continue;
                dist[nowK + 1][ny][nx] = nowD + 1;
                queK[tail] = nowK + 1;
                queX[tail] = nx;
                queY[tail] = ny;
                tail++;
            }
        }
    }

    printf("-1");
    return 0;
}
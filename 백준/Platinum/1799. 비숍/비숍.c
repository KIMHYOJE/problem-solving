#include <stdio.h>

int abc, board[10][10];
int diagA[20], diagB[20];
int rowList[2][100], colList[2][100], sizeList[2];
int best;

void dfs(int xyz, int qwe, int rty) {
    int col, id;

    if (xyz == sizeList[qwe]) {
        if (rty > best) best = rty;
        return;
    }

    dfs(xyz + 1, qwe, rty);

    col = colList[qwe][xyz];
    id = rowList[qwe][xyz] - col + abc - 1;
    if (diagA[id] == 0 && diagB[rowList[qwe][xyz] + col] == 0) {
        diagA[id] = 1;
        diagB[rowList[qwe][xyz] + col] = 1;
        dfs(xyz + 1, qwe, rty + 1);
        diagA[id] = 0;
        diagB[rowList[qwe][xyz] + col] = 0;
    }
}

int main(void) {
    int xyz, qwe;

    scanf("%d", &abc);
    sizeList[0] = 0;
    sizeList[1] = 0;

    for (xyz = 0; xyz < abc; xyz++) {
        for (qwe = 0; qwe < abc; qwe++) {
            scanf("%d", &board[xyz][qwe]);
            if (board[xyz][qwe] == 1) {
                int color = (xyz + qwe) % 2;
                rowList[color][sizeList[color]] = xyz;
                colList[color][sizeList[color]] = qwe;
                sizeList[color]++;
            }
        }
    }

    best = 0;
    dfs(0, 0, 0);
    xyz = best;
    best = 0;
    dfs(0, 1, 0);
    printf("%d", xyz + best);
    return 0;
}
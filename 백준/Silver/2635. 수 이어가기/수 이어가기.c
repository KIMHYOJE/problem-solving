#include <stdio.h>

int main(void) {
    int abc, xyz, qwe, rty;
    int best[1000], line[1000];
    int bestCount = 0, count;

    scanf("%d", &abc);

    for (xyz = 0; xyz <= abc; xyz++) {
        line[0] = abc;
        line[1] = xyz;
        count = 2;

        while (line[count - 2] - line[count - 1] >= 0) {
            line[count] = line[count - 2] - line[count - 1];
            count++;
        }

        if (count > bestCount) {
            bestCount = count;
            for (qwe = 0; qwe < count; qwe++) {
                best[qwe] = line[qwe];
            }
        }
    }

    printf("%d\n", bestCount);
    for (rty = 0; rty < bestCount; rty++) {
        if (rty > 0) printf(" ");
        printf("%d", best[rty]);
    }

    return 0;
}
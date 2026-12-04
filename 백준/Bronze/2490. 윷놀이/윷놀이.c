#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    int sum;

    for (abc = 0; abc < 3; abc++) {
        sum = 0;
        for (xyz = 0; xyz < 4; xyz++) {
            scanf("%d", &qwe);
            if (qwe == 0) {
                sum++;
            }
        }
        if (sum == 1) printf("A\n");
        else if (sum == 2) printf("B\n");
        else if (sum == 3) printf("C\n");
        else if (sum == 4) printf("D\n");
        else printf("E\n");
    }

    return 0;
}
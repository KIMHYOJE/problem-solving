#include <stdio.h>

int main(void) {
    int abc, i, j, xyz;

    scanf("%d", &abc);

    for (i = 1; i <= 2 * abc - 1; i++) {
        if (i <= abc) {
            xyz = i;
        } else {
            xyz = 2 * abc - i;
        }

        for (j = 0; j < abc - xyz; j++) {
            printf(" ");
        }
        for (j = 0; j < 2 * xyz - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
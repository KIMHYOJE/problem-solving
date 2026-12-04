#include <stdio.h>

int main(void) {
    int abc, i, j;

    scanf("%d", &abc);

    for (i = abc; i >= 1; i--) {
        for (j = 0; j < abc - i; j++) {
            printf(" ");
        }
        for (j = 0; j < 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    for (i = 2; i <= abc; i++) {
        for (j = 0; j < abc - i; j++) {
            printf(" ");
        }
        for (j = 0; j < 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
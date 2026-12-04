#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    scanf("%d", &abc);

    for (xyz = 1; xyz <= abc; xyz++) {
        for (qwe = 0; qwe < abc - xyz; qwe++) {
            printf(" ");
        }
        for (qwe = 0; qwe < 2 * xyz - 1; qwe++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
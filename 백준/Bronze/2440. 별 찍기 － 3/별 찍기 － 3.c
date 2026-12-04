#include <stdio.h>

int main(void) {
    int abc, xyz;
    scanf("%d", &abc);

    for (xyz = abc; xyz >= 1; xyz--) {
        int qwe;
        for (qwe = 0; qwe < xyz; qwe++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
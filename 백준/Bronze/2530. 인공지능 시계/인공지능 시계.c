#include <stdio.h>

int main(void) {
    int abc, xyz, qwe, rty;
    int total;

    scanf("%d %d %d", &abc, &xyz, &qwe);
    scanf("%d", &rty);

    total = abc * 3600 + xyz * 60 + qwe + rty;
    total %= 24 * 3600;

    printf("%d %d %d", total / 3600, (total % 3600) / 60, total % 60);
    return 0;
}
#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;

    scanf("%d %d", &abc, &xyz);
    scanf("%d", &qwe);

    xyz += qwe;
    abc += xyz / 60;
    xyz %= 60;
    abc %= 24;

    printf("%d %d", abc, xyz);
    return 0;
}
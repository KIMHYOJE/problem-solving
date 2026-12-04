#include <stdio.h>

int main(void) {
    int abc;
    int xyz = 10;
    scanf("%d", &abc);

    while (abc > xyz) {
        abc = (abc + xyz / 2) / xyz * xyz;
        xyz *= 10;
    }

    printf("%d", abc);
    return 0;
}
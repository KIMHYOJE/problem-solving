#include <stdio.h>

int main(void) {
    int abc, xyz;
    int sum = 0;

    for (abc = 0; abc < 5; abc++) {
        scanf("%d", &xyz);
        sum += xyz * xyz;
    }

    printf("%d", sum % 10);
    return 0;
}
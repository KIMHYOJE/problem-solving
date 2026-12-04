#include <stdio.h>

int main(void) {
    int abc, xyz, i;
    int sum = 0;
    int max = 0;

    for (i = 0; i < 4; i++) {
        scanf("%d %d", &xyz, &abc);
        sum -= xyz;
        sum += abc;
        if (sum > max) {
            max = sum;
        }
    }

    printf("%d", max);
    return 0;
}
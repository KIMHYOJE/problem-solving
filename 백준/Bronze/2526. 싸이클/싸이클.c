#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    int seen[1000];
    int count = 0;

    for (int i = 0; i < 1000; i++) {
        seen[i] = -1;
    }

    scanf("%d %d", &abc, &xyz);
    qwe = abc;

    while (seen[abc] == -1) {
        seen[abc] = count;
        count++;
        abc = (abc * qwe) % xyz;
    }

    printf("%d", count - seen[abc]);
    return 0;
}
#include <stdio.h>

int fire[2000001];

int main(void) {
    int abc, xyz;
    int i, uvw, j;
    int answer = 0;

    scanf("%d %d", &abc, &xyz);

    for (i = 0; i < abc; i++) {
        scanf("%d", &uvw);
        for (j = uvw; j <= xyz; j += uvw) {
            fire[j] = 1;
        }
    }

    for (i = 1; i <= xyz; i++) {
        answer += fire[i];
    }

    printf("%d\n", answer);
    return 0;
}
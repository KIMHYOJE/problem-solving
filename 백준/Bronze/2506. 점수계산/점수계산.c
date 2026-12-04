#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    int sum = 0;
    int score = 0;

    scanf("%d", &abc);

    for (xyz = 0; xyz < abc; xyz++) {
        scanf("%d", &qwe);
        if (qwe == 1) {
            score++;
            sum += score;
        } else {
            score = 0;
        }
    }

    printf("%d", sum);
    return 0;
}
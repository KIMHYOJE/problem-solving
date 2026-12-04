#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    int tri[501][501] = {0};
    int answer;

    scanf("%d", &abc);
    for (xyz = 0; xyz < abc; xyz++) {
        for (qwe = 0; qwe <= xyz; qwe++) {
            scanf("%d", &tri[xyz][qwe]);
        }
    }

    for (xyz = 1; xyz < abc; xyz++) {
        for (qwe = 0; qwe <= xyz; qwe++) {
            if (qwe == 0) {
                tri[xyz][qwe] += tri[xyz - 1][qwe];
            } else if (qwe == xyz) {
                tri[xyz][qwe] += tri[xyz - 1][qwe - 1];
            } else {
                int best = tri[xyz - 1][qwe - 1] > tri[xyz - 1][qwe] ? tri[xyz - 1][qwe - 1] : tri[xyz - 1][qwe];
                tri[xyz][qwe] += best;
            }
        }
    }

    answer = tri[abc - 1][0];
    for (qwe = 1; qwe < abc; qwe++) {
        if (tri[abc - 1][qwe] > answer) answer = tri[abc - 1][qwe];
    }
    printf("%d", answer);
    return 0;
}
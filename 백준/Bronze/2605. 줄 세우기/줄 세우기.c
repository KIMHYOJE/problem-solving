#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    int line[100];

    scanf("%d", &abc);

    for (int i = 0; i < abc; i++) {
        scanf("%d", &xyz);
        qwe = i - xyz;
        for (int j = i; j > qwe; j--) line[j] = line[j - 1];
        line[qwe] = i + 1;
    }

    for (int i = 0; i < abc; i++) {
        if (i > 0) printf(" ");
        printf("%d", line[i]);
    }
    return 0;
}
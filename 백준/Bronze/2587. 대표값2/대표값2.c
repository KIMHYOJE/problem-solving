#include <stdio.h>

int main(void) {
    int abc[5], xyz, qwe;

    for (int i = 0; i < 5; i++) scanf("%d", &abc[i]);

    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (abc[i] > abc[j]) {
                xyz = abc[i];
                abc[i] = abc[j];
                abc[j] = xyz;
            }
        }
    }

    qwe = (abc[0] + abc[1] + abc[2] + abc[3] + abc[4]) / 5;
    printf("%d\n%d", qwe, abc[2]);
    return 0;
}
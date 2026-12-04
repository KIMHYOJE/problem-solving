#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    char str[10];

    for (abc = 0; abc < 3; abc++) {
        scanf("%s", str);
        xyz = 1;
        qwe = 1;

        for (int i = 1; i < 8; i++) {
            if (str[i] == str[i - 1]) {
                qwe++;
                if (qwe > xyz) {
                    xyz = qwe;
                }
            } else {
                qwe = 1;
            }
        }
        printf("%d\n", xyz);
    }

    return 0;
}
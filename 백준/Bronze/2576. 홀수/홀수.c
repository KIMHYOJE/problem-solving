#include <stdio.h>

int main(void) {
    int abc, xyz = 0, qwe = 1000;

    for (int i = 0; i < 7; i++) {
        scanf("%d", &abc);
        if (abc % 2 == 1) {
            xyz += abc;
            if (abc < qwe) qwe = abc;
        }
    }

    if (xyz == 0) printf("-1");
    else printf("%d\n%d", xyz, qwe);
    return 0;
}
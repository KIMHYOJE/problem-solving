#include <stdio.h>

int main(void) {
    int abc, xyz, qwe;
    int max;

    scanf("%d %d %d", &abc, &xyz, &qwe);

    if (abc == xyz && xyz == qwe) {
        printf("%d", 10000 + abc * 1000);
    } else if (abc == xyz) {
        printf("%d", 1000 + abc * 100);
    } else if (abc == qwe) {
        printf("%d", 1000 + abc * 100);
    } else if (xyz == qwe) {
        printf("%d", 1000 + xyz * 100);
    } else {
        max = abc;
        if (xyz > max) max = xyz;
        if (qwe > max) max = qwe;
        printf("%d", max * 100);
    }

    return 0;
}
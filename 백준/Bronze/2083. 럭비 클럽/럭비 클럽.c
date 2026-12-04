#include <stdio.h>
#include <string.h>

int main(void) {
    char abc[11];
    int xyz, qwe;

    while (scanf("%10s %d %d", abc, &xyz, &qwe) == 3) {
        if (abc[0] == '#' && xyz == 0 && qwe == 0) break;
        printf("%s %s\n", abc, (xyz > 17 || qwe >= 80) ? "Senior" : "Junior");
    }
    return 0;
}
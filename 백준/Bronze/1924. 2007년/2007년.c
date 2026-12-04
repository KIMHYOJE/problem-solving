#include <stdio.h>

int main(void) {
    int abc, xyz, qwe, total = 0;
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    char names[7][4] = {"SUN", "MON", "TUE", "WED", "THU", "FRI", "SAT"};

    scanf("%d %d", &abc, &xyz);
    for (qwe = 0; qwe < abc - 1; qwe++) {
        total += days[qwe];
    }
    total += xyz;
    printf("%s", names[total % 7]);
    return 0;
}
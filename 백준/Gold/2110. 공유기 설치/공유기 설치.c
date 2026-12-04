#include <stdio.h>
#include <stdlib.h>

int compare(const void *abc, const void *xyz) {
    return (*(int *)abc > *(int *)xyz) - (*(int *)abc < *(int *)xyz);
}

int main(void) {
    int abc, xyz, qwe;
    int *house;
    int low = 1, high, answer = 0;

    scanf("%d %d", &abc, &xyz);
    house = (int *)malloc(sizeof(int) * abc);
    for (qwe = 0; qwe < abc; qwe++) scanf("%d", &house[qwe]);
    qsort(house, abc, sizeof(int), compare);
    high = house[abc - 1] - house[0];

    while (low <= high) {
        int middle = (low + high) / 2;
        int count = 1;
        int last = house[0];
        for (qwe = 1; qwe < abc; qwe++) {
            if (house[qwe] - last >= middle) {
                count++;
                last = house[qwe];
            }
        }
        if (count >= xyz) {
            answer = middle;
            low = middle + 1;
        } else {
            high = middle - 1;
        }
    }

    printf("%d", answer);
    free(house);
    return 0;
}
#include <stdio.h>
#include <stdlib.h>

int abc(const void *x, const void *y) {
    return *(int *)y - *(int *)x;
}

int main() {
    int xyz, i;
    int *arr;
    scanf("%d", &xyz);
    arr = (int *)malloc(sizeof(int) * xyz);
    for (i = 0; i < xyz; i++) {
        scanf("%d", &arr[i]);
    }
    qsort(arr, xyz, sizeof(int), abc);
    for (i = 0; i + 2 < xyz; i++) {
        if (arr[i] < arr[i + 1] + arr[i + 2]) {
            printf("%d", arr[i] + arr[i + 1] + arr[i + 2]);
            free(arr);
            return 0;
        }
    }
    printf("-1");
    free(arr);
    return 0;
}
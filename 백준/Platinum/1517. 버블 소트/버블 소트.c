#include <stdio.h>

int abc[500000];
int xyz[500000];

long long merge_sort(int left, int right) {
    int mid, i, j, k;
    long long count = 0;
    if (left >= right) return 0;
    mid = (left + right) / 2;
    count += merge_sort(left, mid);
    count += merge_sort(mid + 1, right);
    i = left;
    j = mid + 1;
    k = left;
    while (i <= mid && j <= right) {
        if (abc[i] <= abc[j]) xyz[k++] = abc[i++];
        else {
            xyz[k++] = abc[j++];
            count += mid - i + 1;
        }
    }
    while (i <= mid) xyz[k++] = abc[i++];
    while (j <= right) xyz[k++] = abc[j++];
    for (i = left; i <= right; i++) abc[i] = xyz[i];
    return count;
}

int main() {
    int n, i;
    long long answer;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &abc[i]);
    answer = merge_sort(0, n - 1);
    printf("%lld", answer);
    return 0;
}
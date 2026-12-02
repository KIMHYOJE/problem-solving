#include <stdio.h>
#include <stdlib.h>

long long arr[30];
long long abc[32768];
int count;

void make_sum(int start, int end, long long sum, long long limit) {
    if (sum > limit) return;
    if (start == end) {
        abc[count++] = sum;
        return;
    }
    make_sum(start + 1, end, sum, limit);
    make_sum(start + 1, end, sum + arr[start], limit);
}

int compare(const void *x, const void *y) {
    long long a = *(long long *)x;
    long long b = *(long long *)y;
    if (a < b) return -1;
    if (a > b) return 1;
    return 0;
}

int main() {
    int n, i, mid, low, high, middle;
    long long c, answer, target;
    long long left[32768], right[32768];
    scanf("%d %lld", &n, &c);
    for (i = 0; i < n; i++) scanf("%lld", &arr[i]);
    mid = n / 2;
    count = 0;
    make_sum(0, mid, 0, c);
    for (i = 0; i < count; i++) left[i] = abc[i];
    int left_count = count;
    count = 0;
    make_sum(mid, n, 0, c);
    for (i = 0; i < count; i++) right[i] = abc[i];
    int right_count = count;
    qsort(right, right_count, sizeof(long long), compare);
    answer = 0;
    for (i = 0; i < left_count; i++) {
        target = c - left[i];
        low = 0;
        high = right_count;
        while (low < high) {
            middle = (low + high) / 2;
            if (right[middle] <= target) low = middle + 1;
            else high = middle;
        }
        answer += low;
    }
    printf("%lld", answer);
    return 0;
}
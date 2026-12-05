#include <stdio.h>

int main() {
    int n, i, a[100000];
    long long m, s = 0;
    scanf("%d %lld", &n, &m);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    for (i = n - 1; i >= 0; i--) {
        s += a[i];
        if (s >= m) {
            printf("%d\n", i + 1);
            return 0;
        }
    }
    printf("-1\n");
    return 0;
}

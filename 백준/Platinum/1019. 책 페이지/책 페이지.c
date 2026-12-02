#include <stdio.h>

void abc(long long n, long long c[10]) {
    long long p = 1, z = 0;

    while (p <= n) {
        long long h = n / (p * 10);
        long long m = (n / p) % 10;
        long long l = n % p;

        for (int i = 0; i < 10; i++) {
            c[i] += h * p;
        }

        for (int i = 0; i < m; i++) {
            c[i] += p;
        }

        c[m] += l + 1;

        z += p;
        p *= 10;
    }

    c[0] -= z;
}

int main(void) {
    long long n, c[10] = {0};

    if (scanf("%lld", &n) != 1) {
        return 0;
    }

    abc(n, c);

    for (int i = 0; i < 10; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%lld", c[i]);
    }
    printf("\n");

    return 0;
}
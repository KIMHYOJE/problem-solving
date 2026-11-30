#include <stdio.h>

#define MAX_C 1000
#define MAX_ADD 100
#define MAX_SIZE (MAX_C + MAX_ADD + 1)
#define INF 1000000000

int min_int(int a, int b) {
    return a < b ? a : b;
}

int main(void) {
    int c, n;
    if (scanf("%d %d", &c, &n) != 2) {
        return 0;
    }

    int dp[MAX_SIZE];
    dp[0] = 0;
    for (int i = 1; i < MAX_SIZE; i++) {
        dp[i] = INF;
    }

    for (int i = 0; i < n; i++) {
        int cost, customer;
        scanf("%d %d", &cost, &customer);

        for (int j = customer; j < MAX_SIZE; j++) {
            if (dp[j - customer] != INF) {
                dp[j] = min_int(dp[j], dp[j - customer] + cost);
            }
        }
    }

    int ans = INF;
    for (int i = c; i < MAX_SIZE; i++) {
        ans = min_int(ans, dp[i]);
    }

    printf("%d\n", ans);
    return 0;
}
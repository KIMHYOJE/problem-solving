#include <stdio.h>

#define INF 1000000000
int cost[16][16];
int memo[65536][16];
int abc;

int solve(int mask, int current) {
    int xyz, best, value;
    if (mask == (1 << abc) - 1) {
        if (cost[current][0] == 0) return INF;
        return cost[current][0];
    }
    if (memo[mask][current] != -1) return memo[mask][current];
    best = INF;
    for (xyz = 0; xyz < abc; xyz++) {
        if ((mask & (1 << xyz)) == 0 && cost[current][xyz] != 0) {
            value = solve(mask | (1 << xyz), xyz);
            if (value + cost[current][xyz] < best) best = value + cost[current][xyz];
        }
    }
    memo[mask][current] = best;
    return best;
}

int main(void) {
    int xyz, qwe, mask;
    scanf("%d", &abc);
    for (xyz = 0; xyz < abc; xyz++) {
        for (qwe = 0; qwe < abc; qwe++) scanf("%d", &cost[xyz][qwe]);
    }
    for (mask = 0; mask < (1 << abc); mask++) {
        for (xyz = 0; xyz < abc; xyz++) memo[mask][xyz] = -1;
    }
    printf("%d", solve(1, 0));
    return 0;
}
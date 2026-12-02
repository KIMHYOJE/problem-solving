#include <stdio.h>

int main() {
    int abc, i, xyz, uvw;
    long long dp[10][1024] = {0};
    long long nxt[10][1024] = {0};
    const long long mod = 1000000000LL;

    scanf("%d", &abc);
    for (i = 1; i <= 9; i++) dp[i][1 << i] = 1;

    for (i = 1; i < abc; i++) {
        for (xyz = 0; xyz <= 9; xyz++) {
            for (uvw = 0; uvw < 1024; uvw++) {
                if (dp[xyz][uvw] == 0) continue;
                if (xyz > 0) {
                    int mask = uvw | (1 << (xyz - 1));
                    nxt[xyz - 1][mask] = (nxt[xyz - 1][mask] + dp[xyz][uvw]) % mod;
                }
                if (xyz < 9) {
                    int mask = uvw | (1 << (xyz + 1));
                    nxt[xyz + 1][mask] = (nxt[xyz + 1][mask] + dp[xyz][uvw]) % mod;
                }
            }
        }
        for (xyz = 0; xyz <= 9; xyz++) {
            for (uvw = 0; uvw < 1024; uvw++) {
                dp[xyz][uvw] = nxt[xyz][uvw];
                nxt[xyz][uvw] = 0;
            }
        }
    }

    long long ans = 0;
    for (xyz = 0; xyz <= 9; xyz++) ans = (ans + dp[xyz][1023]) % mod;
    printf("%lld", ans);
    return 0;
}
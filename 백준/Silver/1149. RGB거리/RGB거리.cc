#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    int dp[1001][3];

    for (int abc = 1; abc <= n; abc++) {
        int red, green, blue;
        cin >> red >> green >> blue;

        if (abc == 1) {
            dp[abc][0] = red;
            dp[abc][1] = green;
            dp[abc][2] = blue;
        } else {
            dp[abc][0] = red + min(dp[abc - 1][1], dp[abc - 1][2]);
            dp[abc][1] = green + min(dp[abc - 1][0], dp[abc - 1][2]);
            dp[abc][2] = blue + min(dp[abc - 1][0], dp[abc - 1][1]);
        }
    }

    int answer = min(dp[n][0], dp[n][1]);
    answer = min(answer, dp[n][2]);

    cout << answer;
    return 0;
}
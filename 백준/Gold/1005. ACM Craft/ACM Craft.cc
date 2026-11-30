#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, K;
        cin >> N >> K;

        vector<int> time(N + 1);
        for (int i = 1; i <= N; i++) {
            cin >> time[i];
        }

        vector<vector<int>> adj(N + 1);
        vector<int> in(N + 1, 0);

        for (int i = 0; i < K; i++) {
            int X, Y;
            cin >> X >> Y;
            adj[X].push_back(Y);
            in[Y]++;
        }

        int W;
        cin >> W;

        vector<int> dp(N + 1, 0);
        queue<int> q;

        for (int i = 1; i <= N; i++) {
            if (in[i] == 0) {
                dp[i] = time[i];
                q.push(i);
            }
        }

        while (!q.empty()) {
            int cur = q.front();
            q.pop();

            for (int next : adj[cur]) {
                dp[next] = max(dp[next], dp[cur] + time[next]);
                in[next]--;

                if (in[next] == 0) {
                    q.push(next);
                }
            }
        }

        cout << dp[W] << '\n';
    }

    return 0;
}
#include <iostream>
#include <vector>
#include <deque>
#include <string>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;
    vector<string> abc(n);
    for (int xyz = 0; xyz < n; xyz++) cin >> abc[xyz];

    const int inf = 1000000000;
    vector<vector<int>> dist(n, vector<int>(m, inf));
    deque<pair<int, int>> q;
    dist[0][0] = 0;
    q.push_front({0, 0});
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    while (!q.empty()) {
        int y = q.front().first;
        int x = q.front().second;
        q.pop_front();
        for (int xyz = 0; xyz < 4; xyz++) {
            int ny = y + dy[xyz];
            int nx = x + dx[xyz];
            if (ny < 0 || ny >= n || nx < 0 || nx >= m) continue;
            int cost = abc[ny][nx] - '0';
            if (dist[ny][nx] > dist[y][x] + cost) {
                dist[ny][nx] = dist[y][x] + cost;
                if (cost == 0) q.push_front({ny, nx});
                else q.push_back({ny, nx});
            }
        }
    }
    cout << dist[n - 1][m - 1];
    return 0;
}

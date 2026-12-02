#include <algorithm>
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int INF = 1000000000;

vector<int> go(int start, vector<vector<pair<int, int>>> &abc) {
    int n = abc.size() - 1;
    vector<int> dist(n + 1, INF);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty()) {
        int cost = pq.top().first;
        int now = pq.top().second;
        pq.pop();
        if (cost != dist[now]) continue;
        for (auto road : abc[now]) {
            int next = road.first;
            int nextCost = cost + road.second;
            if (nextCost < dist[next]) {
                dist[next] = nextCost;
                pq.push({nextCost, next});
            }
        }
    }
    return dist;
}

int main() {
    int n, m, x;
    cin >> n >> m >> x;
    vector<vector<pair<int, int>>> abc(n + 1);
    vector<vector<pair<int, int>>> xyz(n + 1);

    for (int i = 0; i < m; i++) {
        int from, to, cost;
        cin >> from >> to >> cost;
        abc[from].push_back({to, cost});
        xyz[to].push_back({from, cost});
    }

    vector<int> goTime = go(x, abc);
    vector<int> backTime = go(x, xyz);
    int answer = 0;
    for (int i = 1; i <= n; i++) {
        answer = max(answer, goTime[i] + backTime[i]);
    }
    cout << answer;
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = 4000000000000000LL;

vector<ll> abc(int start, vector<vector<pair<int, int>>> &graph) {
    int n = (int)graph.size() - 1;
    vector<ll> dist(n + 1, INF);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
    dist[start] = 0;
    pq.push({0, start});
    while (!pq.empty()) {
        auto [now, vertex] = pq.top();
        pq.pop();
        if (now != dist[vertex]) continue;
        for (auto [next, cost] : graph[vertex]) {
            if (dist[next] > now + cost) {
                dist[next] = now + cost;
                pq.push({dist[next], next});
            }
        }
    }
    return dist;
}

int main() {
    int n, e, i, a, b, v1, v2;
    cin >> n >> e;
    vector<vector<pair<int, int>>> graph(n + 1);
    for (i = 0; i < e; i++) {
        int cost;
        cin >> a >> b >> cost;
        graph[a].push_back({b, cost});
        graph[b].push_back({a, cost});
    }
    cin >> v1 >> v2;
    vector<ll> one = abc(1, graph);
    vector<ll> first = abc(v1, graph);
    vector<ll> second = abc(v2, graph);
    ll path1 = one[v1] + first[v2] + second[n];
    ll path2 = one[v2] + second[v1] + first[n];
    if (path1 >= INF && path2 >= INF) cout << -1;
    else cout << min(path1, path2);
    return 0;
}
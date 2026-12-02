#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    queue<int> q;
    for (int abc = 1; abc <= n; abc++) {
        q.push(abc);
    }

    cout << "<";
    for (int abc = 0; abc < n; abc++) {
        for (int xyz = 1; xyz < k; xyz++) {
            int value = q.front();
            q.pop();
            q.push(value);
        }

        int value = q.front();
        q.pop();
        cout << value;
        if (!q.empty()) cout << ", ";
    }
    cout << ">";
    return 0;
}
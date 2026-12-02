#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int N;
    cin >> N;

    vector<string> s(N);
    for (int i = 0; i < N; i++) {
        cin >> s[i];
    }

    string ans = s[0];

    for (int i = 1; i < N; i++) {
        for (int j = 0; j < ans.size(); j++) {
            if (ans[j] != s[i][j]) {
                ans[j] = '?';
            }
        }
    }

    cout << ans << '\n';

    return 0;
}
#include <iostream>
#include <string>
using namespace std;

int cal(string abc, string xyz) {
    string all = abc + xyz;
    int l = 0, o = 0, v = 0, e = 0;
    for (char c : all) {
        if (c == 'L') l++;
        if (c == 'O') o++;
        if (c == 'V') v++;
        if (c == 'E') e++;
    }
    int ans = (l + o) * (l + v) * (l + e) *
              (o + v) * (o + e) * (v + e);
    return ans % 100;
}

int main() {
    string abc, xyz, best = "";
    int n;
    cin >> abc >> n;
    int score = -1;
    for (int i = 0; i < n; i++) {
        cin >> xyz;
        int now = cal(abc, xyz);
        if (now > score || (now == score && (best == "" || xyz < best))) {
            score = now;
            best = xyz;
        }
    }
    cout << best;
    return 0;
}
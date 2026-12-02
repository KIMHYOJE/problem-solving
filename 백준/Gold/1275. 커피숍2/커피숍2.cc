#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<long long> abc(n * 2);
    for (int xyz = 0; xyz < n; xyz++) cin >> abc[n + xyz];
    for (int xyz = n - 1; xyz > 0; xyz--) {
        abc[xyz] = abc[xyz * 2] + abc[xyz * 2 + 1];
    }

    while (q--) {
        int x, y, a;
        long long b;
        cin >> x >> y >> a >> b;
        if (x > y) swap(x, y);
        x += n - 1;
        y += n - 1;
        long long ans = 0;
        while (x <= y) {
            if (x % 2 == 1) ans += abc[x++];
            if (y % 2 == 0) ans += abc[y--];
            x /= 2;
            y /= 2;
        }
        cout << ans << "\n";
        int c = a + n - 1;
        abc[c] = b;
        while (c > 1) {
            c /= 2;
            abc[c] = abc[c * 2] + abc[c * 2 + 1];
        }
    }
    return 0;
}

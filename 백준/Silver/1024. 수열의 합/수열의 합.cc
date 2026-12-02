#include <iostream>

using namespace std;

int main() {
    long long N, L;
    cin >> N >> L;

    for (long long k = L; k <= 100; k++) {
        long long sum = k * (k - 1) / 2;
        if (N - sum < 0) break;

        if ((N - sum) % k == 0) {
            long long x = (N - sum) / k;
            if (x >= 0) {
                for (long long i = 0; i < k; i++) {
                    cout << x + i << ' ';
                }
                cout << '\n';
                return 0;
            }
        }
    }

    cout << -1 << '\n';
    return 0;
}
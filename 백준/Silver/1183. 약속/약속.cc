#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> abc(n);
    for (int xyz = 0; xyz < n; xyz++) {
        long long a, b;
        cin >> a >> b;
        abc[xyz] = b - a;
    }

    sort(abc.begin(), abc.end());

    long long left = abc[(n - 1) / 2];
    long long right = abc[n / 2];
    cout << right - left + 1;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    for (int abc = 0; abc < 3; abc++) {
        int n;
        cin >> n;
        __int128 sum = 0;
        for (int xyz = 0; xyz < n; xyz++) {
            long long value;
            cin >> value;
            sum += value;
        }
        if (sum > 0) cout << "+\n";
        else if (sum < 0) cout << "-\n";
        else cout << "0\n";
    }
    return 0;
}
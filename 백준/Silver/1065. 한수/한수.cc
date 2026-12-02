#include <iostream>
using namespace std;

bool isHansu(int abc) {
    if (abc < 100) {
        return true;
    }

    int a = abc / 100;
    int b = (abc / 10) % 10;
    int c = abc % 10;

    if (b - a == c - b) {
        return true;
    }

    return false;
}

int main() {
    int n;
    cin >> n;

    int answer = 0;

    for (int abc = 1; abc <= n; abc++) {
        if (isHansu(abc)) {
            answer++;
        }
    }

    cout << answer;
    return 0;
}
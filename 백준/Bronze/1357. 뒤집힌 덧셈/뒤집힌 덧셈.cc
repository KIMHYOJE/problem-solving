#include <iostream>
using namespace std;

int rev(int abc) {
    int xyz = 0;
    while (abc > 0) {
        xyz = xyz * 10 + abc % 10;
        abc /= 10;
    }
    return xyz;
}

int main() {
    int abc, xyz;
    cin >> abc >> xyz;
    cout << rev(rev(abc) + rev(xyz));
    return 0;
}
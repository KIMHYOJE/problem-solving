#include <iostream>
#include <boost/multiprecision/cpp_int.hpp>
using namespace std;
using namespace boost::multiprecision;

int main() {
    cpp_int abc, xyz;
    cin >> abc >> xyz;
    cout << abc / xyz << "\n";
    cout << abc % xyz;
    return 0;
}

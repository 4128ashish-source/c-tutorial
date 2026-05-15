#include <iostream>
using namespace std;

int main() {
    int n = 10;  // 1010

    cout << "Set bits: " << __builtin_popcount(n) << endl;
    cout << "Is even: " << ((n & 1) == 0) << endl;

    cout << "After setting 0th bit: " << (n | 1) << endl;
    cout << "After clearing 1st bit: " << (n & ~(1 << 1)) << endl;

    return 0;
}
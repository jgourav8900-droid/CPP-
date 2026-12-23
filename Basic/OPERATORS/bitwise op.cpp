#include <iostream>
using namespace std;

int main() {
    int a = 5; // Binary: 0101
    int b = 3; // Binary: 0011

    cout << "a & b  = " << (a & b) << endl;   // 1  both switch is must be ON
    cout << "a | b  = " << (a | b) << endl;   // 7  both least one switch must be ON
    cout << "a ^ b  = " << (a ^ b) << endl;   // 6  both switches must be different 
    cout << "~a     = " << (~a) << endl;      // -6 (two's complement)
    cout << "a << 1 = " << (a << 1) << endl;  // 10  a*2^b
    cout << "a >> 1 = " << (a >> 1) << endl;  // 2  a/2^b

    return 0;
}

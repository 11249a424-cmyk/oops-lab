#include <iostream>
using namespace std;

int main() {
    int a = 5;  // 0101 in binary
    int b = 3;  // 0011 in binary

    cout << "a & b = " << (a & b) << endl;  // AND
    cout << "a | b = " << (a | b) << endl;  // OR
    cout << "a ^ b = " << (a ^ b) << endl;  // XOR
    cout << "~a = " << (~a) << endl;        // NOT
    cout << "a << 1 = " << (a << 1) << endl; // left shift
    cout << "a >> 1 = " << (a >> 1) << endl; // right shift

    return 0;
}


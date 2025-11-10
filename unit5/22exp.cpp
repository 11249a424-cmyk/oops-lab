#include <iostream>
using namespace std;

inline int square(int x) {
    return x * x;
}

int main() {
    int a = 5; 
    
    int* ptr = &a;  

    cout << "Value of a: " << a << endl;
    cout << "Address of a: " << ptr << endl;  
    cout << "Value pointed to by ptr: " << *ptr << endl;  

    *ptr = 10;  
    cout << "New value of a after modifying through pointer: " << a << endl;

    int result = square(a);
    cout << "Square of a using inline function: " << result << endl;

    return 0;
}


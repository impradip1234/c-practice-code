#include <iostream>
using namespace std;

int main() {
    int a = 20;      // normal variable
    int *ptr = &a;   // pointer variable storing address of a

    cout << "Value of a: " << a << endl;
    cout << "Address of a: " << &a << endl;
    cout << "Pointer ptr stores: " << ptr << endl;
    cout << "Value at ptr (dereferencing): " << *ptr << endl;
}

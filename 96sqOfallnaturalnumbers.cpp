#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int arr[n];

    // store squares
    for(int i = 1; i <= n; i++) {
        arr[i-1] = i * i;
    }

    // print elements
    cout << "Squares of numbers till " << n << " are: ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}
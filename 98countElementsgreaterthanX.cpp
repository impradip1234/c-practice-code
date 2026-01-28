#include <iostream>
using namespace std;

int main() {
    int n, x;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter number x: ";
    cin >> x;

    int count = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] > x) {
            count++;
        }
    }

    cout << "Number of elements greater than " << x << " = " << count << endl;
}

#include<iostream>
using namespace std;

int main() {
    int n; 
    cout << "Enter number of rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        // Print spaces
        for(int j = 1; j <= n - i; j++) {
            cout << " ";
        }
        // Print stars with space
        for(int j = 1; j <= i; j++) {
           // cout <<j<<" ";//for printin number pyramid
            //cout<<(char)(j+64)<<" ";//for printin characte pyramid
            cout<<"* ";//for printing star
        }
        cout << endl;
    }
}

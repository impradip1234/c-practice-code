#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,4,3,2,1};
       int n=sizeof(arr)/4;
    bool isPalindrome = true;
    for (int i = 0; i < n; i++) {
        if (arr[i] != arr[n - i - 1]) {
            isPalindrome = false;
            break;
        }
    }
    if (isPalindrome)
        cout << "Array is palindrome.";
    else
        cout << "Array is not palindrome.";   
}
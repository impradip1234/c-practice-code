//using ternary operator to check whether the number enter by the use is even or odd.

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    //(conditio)? if true: if false;
    (n%2==0)? cout<<"even": cout<<"odd"; 
}
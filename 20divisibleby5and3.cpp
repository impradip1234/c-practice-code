#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>>n;
    if (n%5==0 && n%3==0){
    cout<<"given number is divisible by 5 as well as 3.";
    }
    else{
        cout<<"given number is not divisible by 5 and 3";
    }
}
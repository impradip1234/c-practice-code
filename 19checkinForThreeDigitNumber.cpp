#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    

    if(n>99 && n<1000){
        cout<<"the given number is of three digit";
    }
    else{
        cout<<"the given number is not of three digit";
    }
}
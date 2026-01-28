#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the value of a:";
    cin>>a;
    int b;
    cout<<"enter the value of b:";
    cin>>b;
    b=a+b;
    a=b-a;
    b=b-a;
    cout<<"a:"<<a<<endl<<"b:"<<b;
}
//1.usin void function 

// #include<iostream>
// using namespace std;
// void sum(int a,int b){
//     cout<<a+b;
// }
// int main(){
//     int a;
//     cout<<"Enter the value of a:";
//     cin>>a;
//     int b;
//     cout<<"Enter the value of b:";
//     cin>>b;
//     sum(a,b);
// }

//2.using int

#include<iostream>
using namespace std;

int sum(int a,int b){
    return a+b;
}
int main(){
    int a;
    cout<<"Enter the a:";
    cin>>a;
    int b;
    cout<<"enter the b:";
    cin>>b;
    cout<<sum(a,b);
}
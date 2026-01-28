#include<iostream>
using namespace std;

void print(int i,int n){
    if(i>n) return;
    cout<<i<<endl;
    print(i+1, n);
}

int main(){
    int i=1;
    int n;
    cout<<"enter the value of n:";
    cin>>n;
    print( i, n);
}
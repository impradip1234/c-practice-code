//pass by referance 

#include<iostream>
using namespace std;

void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
    
}


int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
    int m;
    cout<<"Enter the value of m: ";
    cin>>m;
    cout<<"m="<<m<<endl;
    cout<<"n="<<n<<endl;
    swap(&m,&n);
    cout<<"m="<<m<<endl;
    cout<<"n="<<n<<endl;
}
#include<iostream>
using namespace std;
int main(){
    int a[]={4,6,1,6,4,6,9,7,3};
    int n=sizeof(a)/4;
    int b[n];
    for(int i=0;i<n;i++){
        int j=n-i-1;
        b[i]=a[j];
    }
    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
}
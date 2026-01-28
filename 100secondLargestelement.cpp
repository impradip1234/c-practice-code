#include<iostream>
using namespace std;
int main(){
    int arr[]={4,3,2,6,0,8,6,24,65,9};
    int mx=INT8_MIN;
    int n=sizeof(arr)/4;
    for(int i=0;i<=n;i++){
        mx=max(arr[i],mx);
    }
    int smx=INT8_MIN;
    for(int i=0;i<n;i++){ 
    if(arr[i]!=mx) smx=max(smx,arr[i]);
    }
    cout<<smx;
}
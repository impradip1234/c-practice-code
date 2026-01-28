#include<iostream>
using namespace std;

int main(){
    int arr[]={4,6,2,9,6,3,5,5,6};
    int n=sizeof(arr)/4;
    int sum=0;
    for(int i=0;i<n;i++){
    sum += arr[i];
    }
    
    cout<<sum;
    
}
#include<iostream>
using namespace std;
int main(){
    int arr[]={4,6,2,9};
    int product=1;
    for(int i=0;i<4;i++){
        product *= arr[i];
    }
    cout<<product;
}
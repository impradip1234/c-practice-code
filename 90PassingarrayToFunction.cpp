#include<iostream>
using namespace std;
void change(int arr[]){
    arr[0]=0;
}
int main(){
    int arr[5]={4,2,6,9,1};
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    change(arr);
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}
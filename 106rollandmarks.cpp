#include<iostream>
using namespace std;
int main(){
    int arr[4][2]={ {1,89},{2,96},{3,74},{4,89}};
    int n=sizeof(arr)/4;
    for(int i=0;i<4;i++){
        
        for(int j=0;j<2;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
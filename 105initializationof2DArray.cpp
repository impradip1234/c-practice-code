#include<iostream>
using namespace std;
int main(){
    int arr[5][5]={{23,14,4,2,6},{23,76,2,6,3},{34,87,2,5,2},{22,67,0,6,2},{44,3,96,23,61}};

    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}
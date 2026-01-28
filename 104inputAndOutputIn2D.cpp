#include<iostream>
using namespace std;
int main(){
    // int arr[2][3];
    // //input one by one
    // arr[0][0]=6;
    // arr[0][1]=1;
    // arr[0][2]=2;

    // arr[1][0]=4;
    // arr[1][1]=3;
    // arr[1][2]=5;
    //input by users
    int n,m;
    cout<<"enter the number of rows";
    cin>>n;
    cout<<"enter the number of columns";
    cin>>m;
    int arr[n][m];
    cout<<"enter the elements of the 2D Array:";
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    

    //output one by one
    // cout<<arr[0][0]<<" ";
    // cout<<arr[0][1]<<" ";
    // cout<<arr[0][2]<<" ";
    // cout<<endl;
    // cout<<arr[1][0]<<" ";
    // cout<<arr[1][1]<<" ";
    // cout<<arr[1][2]<<" ";
    //output at once
    cout<<"your array is:";
    cout<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
            
        }
        cout<<endl;

}
}
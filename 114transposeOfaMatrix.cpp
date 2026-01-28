#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int arr[2][3]={{1,2,3},{4,5,6}};
    cout<<"original matrix:";
    cout<<endl;
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
        cout<<arr[i][j]<<"  ";
        }
        cout<<endl;
    }
   cout<<"Transpose of the matrix:";
   cout<<endl;
    for(int j=0;j<3;j++){
        for(int i=0;i<2;i++){
        cout<<arr[i][j]<<"  ";
        }
        cout<<endl;
    }
}
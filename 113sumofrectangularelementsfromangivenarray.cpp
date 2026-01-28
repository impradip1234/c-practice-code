#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int arr[5][5]={{1,2,3,7,8},{4,5,6,9,0},{1,2,3,4,5},{6,7,8,9,0},{1,2,3,4,5}};
    int sum=0;
    for(int i=1;i<=2;i++){
        for(int j=1;j<=2;j++){
            sum+=arr[i][j];
        }
    }
    cout<<sum;
}
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of turms in the array:";
    cin>>n;

    int arr[n];
    cout<<"enter the elements of the array:";
    for(int i=0;i<=n;i++){
        cin>>arr[i];
    }

    int sumEven=0;
    int sumOdd=0;
    for(int i=0;i<=n;i++){
        if(i%2==0){
            sumEven+=arr[i];
        }
        else{
            sumOdd+=arr[i];
        }
        
    }
    
    cout<<"difference between the sum of even and odd indexes are:"<<sumEven-sumOdd;

}
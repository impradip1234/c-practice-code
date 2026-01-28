#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter the number of terms: ";
    cin>>n;
    int arr[n];
    cout<<"enter"<<n<<"elements: ";
    for(int i=0;i<=n;i++){
        cin>>arr[i];
    }
    //modify array
    for(int i=0;i<n;i++){
        if(i%2==0){
            arr[i]+=10;
        }
        else{
            arr[i]*=2;
        }
    }
     cout<<"modified array:";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    
    }
   
    cout<<endl;   
}
#include<iostream>
using namespace std;
int main(){
    // int n;
    // cout<<"Enter the number:";
    // cin>>n;
    // for(int i=2;i<n;i++){
    //     if(n%i==0){
    //         cout<<"the number is composit.";
    //         break;
    //     }
    //     else{
    //         cout<<"the number is prime.";
    //         break;
    //     }
    // }
    // if(n==1){
    //     cout<<"neither prime nor composit.";
    // }

    //using bool and break statement 
    int n;
    cout<<"enter the number:";
    cin>>n;
    bool flag=true;
    for(int i=2; i<=n/2;i++){
        if(n%i==0){
            flag=false;
            break;
        }
    }
    if(n==1) cout<<"neither prime not composit.";
    else if (flag==true) cout<<"Prime";
    else cout<<"Composit";




}
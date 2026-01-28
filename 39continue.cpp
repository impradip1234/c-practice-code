#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number :";
    cin>>n;
    for(int i=1; i<=n; i++){
        if(i==2 || i==5) continue;
        else{
            cout<<i<<endl;
        }
    } 
}
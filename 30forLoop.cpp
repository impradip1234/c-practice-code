#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of time you want to print hello world:";
    cin>>n;
    for(int i=0;i<n;i++){//for(int i=1;i<=n;i++)
        cout<<"hello world!"<<endl;
    }
}
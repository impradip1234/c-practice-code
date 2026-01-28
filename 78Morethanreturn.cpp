#include<iostream>
using namespace std;

int max(int a,int b){
        if(a>b){
            return a;
        }
        else{
            return b;
        }
    }


int main(){
    int a;
    cout<<"enter a:";
    cin>>a;
    int b;
    cout<<"enter b:";
    cin>>b;
    max(a,b);
    cout<<max(a,b);
    
} 
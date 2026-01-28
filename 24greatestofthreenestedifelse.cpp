#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    int c;
    cout<<"Enter 1st number:";
    cin>>a;
    cout<<"Enter 2nd number:";
    cin>>b;
    cout<<"Enter 3rd number:";
    cin>>c;

    if (a>b){   //b can't be the greatest
        if (a>c){
            cout<<a<<"is the greatest";
        }
        else{  //a>b and c>a ->c>a>b
            cout<<c<<"is the greatest";
        }
    }
    else{//b>a a can't be the greatest 
        if(b>c){
            cout<<b<<"is the greatest";
        }
        else{
            cout<<c<<"is the greatest";
        } 
    }
}
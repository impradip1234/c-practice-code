#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    int c;
    cout<<"enter 1st number:";
    cin>>a;
    cout<<"enter 2nd number:";
    cin>>b;
    cout<<"enter 3rd number:";
    cin>>c;
    

    if(a>b & a>c){
        cout<<"1st number is the greatest one";
    }
    else if (b>a & b>c){
        cout<<"2nd number is the greatest one";
    }
    else{
        cout<<"3rd number is the greatest one";
    }
}
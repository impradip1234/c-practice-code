#include<iostream>
using namespace std;
int main(){
    int age1;
    int age2;
    int age3;
    cout<<"Enter 1st age:";
    cin>>age1;
    cout<<"Enter 2nd age:";
    cin>>age2;
    cout<<"Enter 3rd age:";
    cin>>age3;
    if(age1<age2){
        if(age1<age3){
            cout<<age1<<"is the youngest";
        }
        else{
            cout<<age3<<"is the youngest";
        }

    }
    else{//(age2<age1)
        if(age2<age3){
            cout<<age2<<"is the youngest";
        }
        else{
            cout<<age3<<"is the youngest";
        }
    }
}
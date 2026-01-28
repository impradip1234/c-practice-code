//this will run infinitely (function if callin itself ->Recursion)

#include<iostream>
using namespace std;

void greet(){
    cout<<"hello"<<endl;
    cout<<"infinitely";
    greet();
}

int main(){
    greet();
}
//also known as if else ladder

#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the marks obtained:";
    cin>>n;
    if(n<=100 && n>=81){
        cout<<"Very Good";
    }
    /*if(n>=61 && n<81)*/ else if(n>=61){
        cout<<"Good";
    }
    /*if(n>=41 && n<61)*/ else if(n>=41){
        cout<<"Average";
    }
    /*if (n>=0 && n<41) */ else{
        cout<<"fail";
    }
}
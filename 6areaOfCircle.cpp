#include<iostream>
using namespace std;
int main(){
    //normal using variables without any input from user
    // float r=4.3;
    // float a=3.1415*r*r;
    // cout<<"Area of the circle of the given radius is:";
    // cout<<a;
    // cout<<endl;
    // cout<<endl;
    // cout<<endl;


    //By taking input from user

    float r;
    float PI=3.1415;
    cout<<"Enter the value of radius:";
    cin>>r;
    float a=PI*r*r;
    cout<<endl;
    cout<<"Area of circle is:";
    cout<<a;
}
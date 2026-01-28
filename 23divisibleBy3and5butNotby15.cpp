#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    if(n%3==0 || n%5==0 && n%15!=0)
{
    cout<<"the given number is divisible by 3 or 5 but not by 15";

}
else{
    cout<<"the given number is not divisible by 3 or 5 may be divisible by 15";
}

}
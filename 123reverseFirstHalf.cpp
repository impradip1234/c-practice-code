#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main (){
    string str="pradip";
    //reverse(str.begin(),str.begin()+3);
    //cout<<str;

    //specific sub string reversing 
    reverse(str.begin()+1,str.begin()+5);
    cout<<str;
}
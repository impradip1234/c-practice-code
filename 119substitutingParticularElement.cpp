#include<iostream>
using namespace std;
int main(){
    string str;
    int n;
    cout<<"enter the length of the string:";
    cin>>n;

    cout<<"enter the elements of the string:";
    cin.ignore();
    getline(cin,str);

    for(int i=0;i<n;i++){
        if(i%2==0){
            str[i]='a';
        }
    }
    cout<<str;
}
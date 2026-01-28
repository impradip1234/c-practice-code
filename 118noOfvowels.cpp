#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the length of the string:";
    cin>>n;
    string str;
    cout<<"enter the elements of the string:";
    cin.ignore();
    getline(cin,str);
    int count=0;
    for(int i=0;i<n;i++){
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'){
            count++;
        }
    }
    cout<<count;
}
#include<iostream>
using namespace std;
int main(){
    string str="Pradip ";
    cout<<str;
    cout<<endl;

    //Append
    str.append("Yadav ");
    cout<<"append:"<<str<<str.length();
    cout<<endl;

    //push_back
    str.push_back('G');
    cout<<"push_back:"<<str<<str.length();
    cout<<endl;

    //pop_back
    str.pop_back();
    cout<<"pop_back:"<<str<<str.length();
}
//last second highest factor of the number entered by the user
// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter the number :";
//     cin>>n;
//     int f=1;
//     for(int i=1;i<n;i++){
//         if(n%i==0) f=i;
//     }
//         cout<<f;
// } 
#include<iostream>
using namespace std;
int main(){
    int n;
   // int f;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=n/2;i>=1;i--){
        if(n%i==0) {
            //f=i;
            cout<<i<<endl;//if we store data in f then we must print f after the for loop 
            break;
        }
    }
}
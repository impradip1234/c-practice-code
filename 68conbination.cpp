#include<iostream>
using namespace std;
//by normal method
// int main(){
//     int n;
//     cout<<"enter the value of n:";
//     cin>>n;
//     int nfactorial=1;
//     for(int i=1;i<=n;i++){
//         nfactorial*=i;
//     }

//     int r;
//     cout<<"enter the value of r:";
//     cin>>r;
//     int rfactorial=1;
//     for(int i=1;i<=r;i++){
//         rfactorial*=i;
//     }
//     int nMinusrfactorial=1;
//     int x=n-r;
//     for(int i=1;i<=n-r;i++){
//         nMinusrfactorial*=i;
//     }
//     cout<<"combination= "<<nfactorial/(rfactorial*nMinusrfactorial);
    
// }

//by using function

int fact(int x){
    int f=1;
    for(int i=1; i<=x; i++){
        f*=i;
    }
    return f;
}
int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n;
    int r;
    cout<<"Enter r: ";
    cin>>r;
    int nfactorial=fact(n);
    int rfactorial=fact(r);
    int nMinusrfactorial=fact(n-r);
    cout<<nfactorial/(rfactorial*nMinusrfactorial);
    
}
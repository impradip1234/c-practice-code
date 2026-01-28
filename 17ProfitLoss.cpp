#include<iostream>
using namespace std;
// int main(){
//     float sp;
//     float cp;
//     float p;
//     float l;
//     cout<<"Enter the cost price :";
//     cin>>cp;
//     cout<<"Enter th selling price:";
//     cin>>sp;
//     p=sp-cp;
//     l=cp-sp;

//     if(sp>cp){
//         cout<<"he has profit of :"<<p;
//     }
//     if(cp>sp){
//         cout<<"he has loss of :"<<l;
//     }
//     if(cp==sp){
//         cout<<"No profit, No loss.";
//     }
// }

int main(){
    float sp;
    float cp;
    float p;
    float l;
    cout<<"Enter the cost price :";
    cin>>cp;
    cout<<"Enter th selling price:";
    cin>>sp;
    p=sp-cp;
    l=cp-sp;

    if(sp>cp){
        cout<<"he has profit of :"<<p;
    }
    else if(cp>sp){
        cout<<"he has loss of :"<<l;
    }
    else{
        cout<<"No profit, No loss.";
    }
}


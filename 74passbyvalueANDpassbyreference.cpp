//pass by value will not work in swaping

// #include<iostream>
// using namespace std;

//     void swap(int x,int y){
//         int temp=x;
//         x=y;
//         y=temp;
//     }
//     int main(){
//         int x=12;
//         int y=45;
//         cout<<x<<" "<<y<<endl;
//         swap(x,y);
//         cout<<x<<" "<<y<<endl;
//     }
//pass by reference will work in swaping

#include<iostream>
using namespace std;

    void swap(int& x,int& y){
        int temp=x;
        x=y;
        y=temp;
    }
    int main(){
        int x=12;
        int y=45;
        cout<<x<<" "<<y<<endl;
        swap(x,y);
        cout<<x<<" "<<y<<endl;
    }
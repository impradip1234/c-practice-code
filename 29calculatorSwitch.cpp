//using normal if statement 

#include<iostream>
using namespace std;
int main(){
    int num1;
    cin>>num1;
    char op;
    cin>>op;
    int num2;
    cin>>num2;
    
    if(op=='+'){
        cout<<num1+num2;
    }
    if(op=='-'){
        cout<<num1-num2;
    }
    if(op=='*'){
        cout<<num1*num2;
    }
    if(op=='/'){
        cout<<num1/num2;
    }   
}


//using switch and break statement

// #include<iostream>
// using namespace std;
// int main(){
//     int num1;
//     cin>>num1;
//     char op;
//     cin>>op;
//     int num2;
//     cin>>num2;

//     switch(op){
//         case'+':
//             cout<<num1+num2;
//             break;
//         case'-':
//             cout<<num1-num2;
//             break;
//         case'*':
//             cout<<num1*num2;
//             break;
//         case'/':
//             cout<<num1/num2;
//             break;
//         default:
//             cout<<"invalid input";
//     }
// }
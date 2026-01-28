#include<iostream>
using namespace std;
int main(){
    char ch='A';
    for(char ch='A';ch<='Z';ch++){
        cout<<ch<<"->"<<int(ch)<<endl;
    }
    
}
//opposit of this code->int to char
// #include<iostream>
// using namespace std;
// int main(){
//     for(int i=1;i<=100;i++){
//         cout<<i<<"->"<<char(i)<<endl;//char(i)->typecasting...........
//     }
// }
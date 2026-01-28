#include <iostream>
using namespace std;
int main(){
    float l;
    float b;
    float area;
    float perimeter;
    cout<<"Enter lenth:";
    cin>>l;
    cout<<"Enter breadth:";
    cin>>b;
    area=l*b;
    cout<<"area is:"<<area<<endl;
    perimeter=2*(l+b);
    cout<<"perimeter is:"<<perimeter<<endl;

    if(area>perimeter){
        cout<<"area is greater than the perimeter.";
    }
    else if(perimeter>area){
        cout<<"perimeter is greater than the area.";
    }
    else {
    cout<<"area and perimeter both are equal to each other.";
    }
}
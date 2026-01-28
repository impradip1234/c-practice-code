#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter the coordinates of the point on x-axis:";
    cin>>x;
    cout<<"Enter the coordinates of the point on y-axis:";
    cin>>y;
    
    if(x==0 && y==0){
        cout<<"Point lies on the origine";
    }
    else if (y==0){
        cout<<"Point lies on the x-axis.";
    }
    else if(x==0){
    cout<<"Point lies on the y-axis";
    }
    else if(x>0 && y>0){
        cout<<"Point lies in the first quadrant";
    }
    else if(x<0 && y>0){
        cout<<"Point lies in the second quadrant";
    }
    else if(x<0 && y<0){
        cout<<"Point lies in the third quadrant";
    }
    else if(x>0 && y<0){
        cout<<"Point lies in the fourth quadrant";
    }
}

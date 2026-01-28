#include<iostream>
using namespace std;

int main (){
    int arr[100],n,pos,element;

    cout<<"Enter the number to be inserted in the array: ";
    cin>>n;
    cout<<"Enter the "<<n<<" elements present in the array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"enter the element to be inserted at the end: ";
    cin>>element;
    arr[n]=element;
    cout<<"\n array after insertion at the end: \n";
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"enter the position of the element to be inserted between 0 to "<<n;
    cin>>pos;

    for(int i=n;i>=pos;i--){
        arr[i]=arr[i-1];
    }
    arr[pos-1]=element;
    
    cout<<"the final array is : ";
    for(int i=0;i<=n+1;i++){
        cout<<arr[i]<<"  ";
    }

}

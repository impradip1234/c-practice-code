#include<iostream>
using namespace std;
int linearSearch(int arr[],int n,int key){
    for(int i=0;i<n;i++){
        if(key==arr[i]){
            return i;
        }
    }
}


int main(){
    int n,key;
    cout<<"enter the size of the array: ";
    cin>>n;
    cout<<endl;
    
    int arr[n];
    cout<<"enter the elements of the array:"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"enter the element to search: ";
    cin>>key;
    cout<<endl;
    
    cout<<linearSearch(arr,n,key);
}
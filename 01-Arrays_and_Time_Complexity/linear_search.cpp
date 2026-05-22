#include <iostream>
using namespace std;

bool search(int arr[],int size,int key){
    for(int i=0;i<size;i++){
        if(arr[i]==key){
            return 1;
        }
    }
    return 0;
}
int main(){
    int arr[100],size,key;
    cout<<"enter the size of array:";
    cin>>size;
    cout<<"enter the elements of an array:";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    cout<<"enter the element that needs to be found:";
    cin>>key;
    if(search(arr,size,key)){
        cout<<"yes the element was found in array."<<endl;
    }
    else{
        cout<<"no such element was found in the array."<<endl;
    }
    return 0;
}
//reversal of an array
#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

void reverse(int arr[],int size){
    int st=0;
    int end=size-1;
    while(st<end){
        //BUILT IN FUNCTION
        swap(arr[st],arr[end]);
        // int temp=arr[st];
        // arr[st]=arr[end];
        // arr[end]=temp;
        st++;
        end--;
    }    
}

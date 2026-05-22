#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

//SORT 
//has 0 and 1s and want to put 0's in first half
int sort(int *arr,int n){
    int i=0,j=n-1;
    
    while(i<j){
        while(arr[i]==0){
            i++;
        }
        while(arr[j]==1){
            j--;
        }
        if(i<j){
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
}
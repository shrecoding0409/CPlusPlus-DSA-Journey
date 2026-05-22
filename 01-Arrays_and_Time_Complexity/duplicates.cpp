#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

//find duplicates
//1 to n-1 once and one is duplicate
int dup(int *arr,int n){
    int m=0;
    for(int i=0;i<n;i++){
        m^=arr[i]^i;
    }
    return m;
}
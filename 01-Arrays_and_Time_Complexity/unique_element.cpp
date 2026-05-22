#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

//unique element
//size n=2*M+1(odd size)
//m numbers are present twice and one number is present once

int unique(int arr[],int n){
    int m=arr[0];
    for(int i=1;i<n;i++){
        m^=arr[i];
    }
    return m;
}
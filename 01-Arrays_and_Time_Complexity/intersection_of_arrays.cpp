#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

//INTERSECION OF ARRAYS
//sorted in increasing order
//a and b size n and m
//solution best fot tle
vector<int> intersection(int *arr1,int* arr2,int n,int m){
    vector<int> ans;
    int i=0,j=0;
    while(i<n && j<m){
        if(arr1[i]==arr2[j]){
            ans.push_back(arr1[i]);
            i++;
            j++;
        }
        else if(arr1[i]<arr2[j]){
            i++;
        }
        else{
            j++;
        }
    }
    return ans;
}
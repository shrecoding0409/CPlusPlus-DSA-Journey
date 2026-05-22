#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

//PAIR SUM
//each pair should be sorted
vector<vector<int>> pair_sum(int *arr,int n,int sum){
    vector<vector<int>> ans;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]+arr[j]==sum){
                vector<int> temp;
                temp.push_back(min(arr[i],arr[j]));
                temp.push_back(max(arr[i],arr[j]));
                ans.push_back(temp);
            }
        }
    }
    sort(ans.begin(),ans.end());
    return ans;
}
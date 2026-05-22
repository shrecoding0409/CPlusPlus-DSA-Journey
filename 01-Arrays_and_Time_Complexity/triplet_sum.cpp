#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> pair_sum(int *arr,int n,int sum){
    vector<vector<int>> ans;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                if(arr[i]+arr[j]+arr[k]==sum){
                    vector<int>temp;
                    int maxi= max(arr[i],max(arr[j],arr[k]));
                    int mini=min(arr[i],min(arr[j],arr[k]));
                    temp.push_back(mini);
                    temp.push_back((arr[i]+arr[j]+arr[k])-mini-maxi);
                    temp.push_back(maxi);
                    ans.push_back(temp);
                }
            }
        }
    }
    sort(ans.begin(),ans.end());
    return ans;
}
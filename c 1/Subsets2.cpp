#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void printSubset(vector<int>&arr,vector<int>&ans,int i,int n,vector<vector<int>>&allSubset){
    if(i==n){
        allSubset.push_back(ans);
        return;
    }
    ans.push_back(arr[i]);
    printSubset(arr,ans,i+1,n,allSubset);
    ans.pop_back();
    int idx=i+1;
    while(idx<n&&arr[idx]==arr[idx-1]){
        idx++;
    }
    printSubset(arr,ans,idx,n,allSubset);
}
int main(){
    vector<int>arr={1,2,2};
    sort(arr.begin(),arr.end());
    vector<vector<int>>allSubset;
    vector<int>ans;
    printSubset(arr,ans,0,arr.size(),allSubset);
    for(auto &subset : allSubset){
        cout << "{ ";
        for(int x : subset) cout << x << " ";
        cout << "}\n";
    }
    return 0;
}

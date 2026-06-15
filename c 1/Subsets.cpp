#include<iostream>
#include<vector>
using namespace std;
class Solution{
    void solve(vector<int>nums,int idx,vector<int>output,vector<vector<int>>& ans){
        if(idx >= nums.size()){
            ans.push_back(output);
            return;
        }
        solve(nums,output,idx+1,ans);
        int element=nums[idx];
        output.push_back(output);
        solve(nums,output,idx+1,ans);
    }
        public:
        vector<vector<int>subsets(vector<int>&nums){
            vector<vector<int>ans;
            int idx=0;
            vector<int>output;
            solve(nums,output,idx,ans);
            return ans;
    }
};
int main(){
    Solution sol;
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> result = sol.subsets(nums);

    // Print the subset
    for (const auto& subset : result) {
        cout << "[ ";
        for (int num : subset) {
            cout << num << " ";
        }
        cout << "]\n";
    }
}    
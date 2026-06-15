#include<iostream>
#include<vector>
using namespace std;
class Solution{
    void solve(vector<int> nums,vector<vector<int>>& ans,int index){
        if(index>=nums.size()){
            ans.push_back(nums);
            return;
        }
        for(int j=index;j<nums.size();j++){
            swap(nums[index],nums[j]);
            solve(nums,ans,index+1);
            swap(nums[index],nums[j]);
        }
    }
    public:
    vector<vector<int>>permutation(vector<int>& nums){
        vector<vector<int>> ans;
        int index=0;
        solve(nums,ans,index);
        return ans;
    }

};
int main() {
    Solution sol;
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> result = sol.permutation(nums);

    // Print the permutations
    for (const auto& perm : result) {
        for (int num : perm) {
            cout << num << " ";
        }
        cout << "\n";
    }

    return 0;
}
        
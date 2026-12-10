/*
Problem: 78. Subsets
Platform: LeetCode
Problem Link: https://leetcode.com/problems/subsets/description/
Pattern: Recursion & Backtracking
Difficulty: Medium
*/


#include <iostream>
using namespace std;
void solve(vector<int> &nums, int idx,vector<int> &temp,vector<vector<int>>&ans){
        if(idx == nums.size()){
            ans.push_back(temp);
            return;
        }
        //No
        solve(nums,idx+1,temp,ans);
        //yes
        temp.push_back(nums[idx]);
        //start new timeline
        solve(nums,idx+1,temp,ans);
        //clear prevtimeline/ backtracking
        temp.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int>temp;
        solve(nums,0,temp,ans);
        return ans;
    }

int main(){
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> ans = subsets(nums);

    for(auto i:ans){
        for(auto j:i){
            cout<<j<<" ";
        }
        cout<<endl;
    }

}
/*
Problem: 39. Combination Sum
Platform: LeetCode
Problem Link: https://leetcode.com/problems/combination-sum/description/
Pattern: Recursion & Backtracking
Difficulty: Medium
*/


#include <iostream>
using namespace std;

void solve(vector<int>&a,int n, int idx, vector<int>&diary, int sum, int target,vector<vector<int>>& res){
    // base case
    if(sum == target){
        res.push_back(diary);
        return;
    }
    // when no item left
    if(idx == n) return;
    
    // choice 1:  when not to include curr index
    solve(a,n,idx+1,diary,sum,target,res);
    // choice 2: when want to include curr index
    if(a[idx]+sum <=target){
        diary.push_back(a[idx]);
        sum += a[idx];
        // if we want to include curr index again 
        solve(a,n,idx,diary,sum,target,res); // will not stuck in inf loop cuz return at sum==target
        // when sum==target we'll reach here so erase prev timeline to find another subset
        diary.pop_back();
        sum -= a[idx];
    }
    return;
}

 vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
    int n = candidates.size();
    int idx = 0;
    vector<int>diary;
    int sum = 0;
    vector<vector<int>>res;
    solve(candidates,n,idx,diary,sum,target,res);
    return res;

}

int main(){
    vector<int> candidates = {2, 3, 6, 7};
    int target = 7;

    vector<vector<int>> res = combinationSum(candidates,target);

    for(auto i: res){
        for(auto j: i){
            cout<< j<<" ";
        }
        cout<< "| ";
    }

}
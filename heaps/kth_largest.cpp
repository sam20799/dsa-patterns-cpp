/*
Problem: 215. Kth Largest Element in an Array
Platform: LeetCode
Problem Link: https://leetcode.com/problems/kth-largest-element-in-an-array/description/
Pattern: Heap / Priority Queue
Difficulty: Medium
*/

#include <iostream>
using namespace std;

int findKthLargest(vector<int>& nums, int k) {
    priority_queue<int,vector<int>,greater<int>> pq;
    for(int i=0;i<k;i++){
        pq.push(nums[i]);
    }
    for(int i=k;i<nums.size();i++){
        if(nums[i]<= pq.top()) continue;
        pq.pop();
        pq.push(nums[i]);
    }
    return pq.top();
}

int main(){
    vector<int> nums = {3, 2, 3, 1, 2, 4, 5, 5, 6};
    int k = 4;
    cout<<findKthLargest(nums,k);
}
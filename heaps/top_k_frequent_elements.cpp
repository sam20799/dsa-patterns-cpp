/*
Problem: 347. Top K Frequent Elements
Platform: LeetCode
Problem Link: https://leetcode.com/problems/top-k-frequent-elements/description/
Pattern: Heap / Priority Queue
Difficulty: Medium
*/

#include <iostream>
using namespace std;

struct cmp{
    bool operator()(pair<int,int>&a,pair<int,int>&b){
        if(a.first == b.first) return a.second>b.second;
        return a.first>b.first;
    }
};

vector<int> topKFrequent(vector<int>& nums, int k) {
    int n = nums.size();
    unordered_map<int,int> f;
    vector<int>res;
    for(int i=0;i<n;i++){
        f[nums[i]]++;
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,cmp> pq;
    for(auto i: f){
        int element = i.first;
        int freq = i.second;

        pair<int,int> curr = {freq,element};
        if(pq.size()<k){
            pq.push(curr);
            continue;
        }
        if(curr.first<pq.top().first) continue;
        pq.pop();
        pq.push(curr);
    }
    while(!pq.empty()){
        res.push_back(pq.top().second);
        pq.pop();
    }
    return res;

}


int main(){
    vector<int> nums = {1, 1, 1, 2, 2, 3};
    int k = 2;

    vector<int> ans = topKFrequent(nums,k);
    for(auto i: ans){
        cout<<i<<" ";
    }

}
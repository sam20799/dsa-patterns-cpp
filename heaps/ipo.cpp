/*
Problem: 502. IPO
Platform: LeetCode
Problem Link: https://leetcode.com/problems/ipo/description/
Pattern: Heap / Priority Queue
Difficulty: Hard
*/

#include <iostream>
using namespace std;

int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
    int n = profits.size();
    vector<pair<int,int>> projs;

    // creating all projects;
    for(int i=0;i<n;i++){
        projs.push_back({capital[i],profits[i]});
    }
    sort(projs.begin(),projs.end());

    priority_queue<int> pq;

    // choosig what all projects can be done;
    int idx = 0;
    while(k--){
        // iterating in all projects
        while(idx<n){
            if(projs[idx].first > w) break;
            pq.push(projs[idx].second);
            idx++;
        }
        // now projects that can be completed are in heap
        // start doing projects
        if(pq.empty()) return w;
        w += pq.top();
        pq.pop();
    }
    return w;
}

int main(){
    int k = 2;
    int w = 0;
    vector<int> profits = {1, 2, 3};
    vector<int> capital = {0, 1, 1};
    cout<<findMaximizedCapital(k,w,profits,capital);
}
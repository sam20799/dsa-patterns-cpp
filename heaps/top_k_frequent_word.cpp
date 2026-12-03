/*
Problem: 692. Top K Frequent Words
Platform: LeetCode
Problem Link: https://leetcode.com/problems/top-k-frequent-words/description/
Pattern: Heap / Priority Queue
Difficulty: Medium
*/

#include <iostream>
using namespace std;

struct cmp{
    bool operator()(pair<int,string>&a,pair<int,string>&b){
        if(a.first == b.first) return a.second<b.second;
        return a.first>b.first;
    }
};
 //TOP OF HEAP
//      ↓
// lowest frequency
//      ↓
// if same frequency → alphabetically largest word

vector<string> topKFrequent(vector<string>& words, int k) {
    int n = words.size();
    unordered_map<string,int> f;
    vector<string> ans;
    for(int i=0;i<n;i++){
        f[words[i]]++;
    }
    priority_queue<pair<int,string>,vector<pair<int,string>>,cmp> pq;

for(auto i:f){
    string word = i.first;
    int freq = i.second;

    pair<int,string> curr = {freq,word};

    if(pq.size()<k){
        pq.push(curr);
        continue;
    }
    if(curr.first<pq.top().first || curr.first == pq.top().first && curr.second > pq.top().second ) continue;
    // ["aaa","aa","a"] here we want "a" as ans ; so if first is same while deciding which one to push in heap
    // choose lexicographically smaller.
    pq.pop();
    pq.push(curr);
}
while(!pq.empty()){
    ans.push_back(pq.top().second);
    pq.pop();
}
reverse(ans.begin(),ans.end());
return ans;

}

// lexicographically increasing order ↓↓
// "a"
// "aa"
// "aaa"
// "apple"
// "banana"
// "cat"

int main(){
    vector<string> words = {"the", "day", "is", "sunny", "the", "the", "the", "sunny", "is", "is"};
    int k = 4;
    vector<string> ans = topKFrequent(words,k);
    for(auto i: ans){
        cout<<i<<" ";
    }

}
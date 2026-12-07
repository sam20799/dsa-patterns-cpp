/*
Problem: 767. Reorganize String
Platform: LeetCode
Problem Link: https://leetcode.com/problems/reorganize-string/description/
Pattern: Heap / Priority Queue
Difficulty: Medium
*/

#include <iostream>
using namespace std;

struct cmp{
    bool operator()(pair<int,char> &a,pair<int,char> &b){
        if(a.first == b.first) return a.second<b.second;
        return a.first<b.first;
    }
};

string reorganizeString(string s) {
    unordered_map<char,int> f;
    int n = s.size();
    for(int i=0;i<n;i++){
        f[s[i]]++;
    }

    priority_queue<pair<int,char>,vector<pair<int,char>>,cmp>pq;

    for(auto i:f){
        int ch = i.first;
        int freq = i.second;
        pair<int,char> curr = {freq,ch};
        pq.push(curr);
    }
    int seat = 0;
    string res = "";

    while(!pq.empty()){
        pair<int,char> p = pq.top();
        pq.pop();

        if(seat == 0 || res[seat-1] != p.second){
            res.push_back(p.second);
            seat++;
            p.first--;
            if(p.first>0) pq.push(p);
        }
        else{
            if(pq.empty()) return "";  // can't be rearranged
            pair<int,char>p2 = pq.top(); // hold current item and insert next item. p on hold and p2 will be inserted;
            pq.pop();
            res.push_back(p2.second);
            seat++;
            p2.first--;
            if(p2.first >0) pq.push(p2);
            pq.push(p);
        }
    }
    return res;
}


int main(){

    string s = "aabab";
    string ans = reorganizeString(s);
    cout<<ans;

}
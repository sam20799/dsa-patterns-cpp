/*
Problem: 17. Letter Combinations of a Phone Number
Platform: LeetCode
Problem Link: https://leetcode.com/problems/letter-combinations-of-a-phone-number/description/
Pattern: Recursion & Backtracking
Difficulty: Medium
*/


#include <iostream>
using namespace std;


void solve(string &s, int n, int idx, string &diary, vector<string> &res, unordered_map<char,string> &f){
    if(idx == n){
        res.push_back(diary);
        return;
    }

    string choice = f[s[idx]];
    for(int i=0;i<choice.size();i++){
        diary.push_back(choice[i]);
        solve(s,n,idx+1,diary,res,f);
        diary.pop_back();
    }
    return;

}

vector<string> letterCombinations(string digits) {
    unordered_map<char,string> f;
    f['2'] = "abc";
    f['3'] = "def";
    f['4'] = "ghi";
    f['5'] = "jkl";
    f['6'] = "mno";
    f['7'] = "pqrs";
    f['8'] = "tuv";
    f['9'] = "wxyz";

    int n = digits.size();
    int idx = 0;
    string diary = "";
    vector<string>res;

    solve(digits,n,idx,diary,res,f);
    return res;
}


int main(){
    string digits = "23";
    vector<string> res = letterCombinations(digits);
    for(auto i: res){
        cout<<i<<" ";
    }



}
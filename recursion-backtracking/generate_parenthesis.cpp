/*
Problem: 22. Generate Parentheses
Platform: LeetCode
Problem Link: https://leetcode.com/problems/generate-parentheses/description/
Pattern: Recursion & Backtracking
Difficulty: Medium
*/


#include <iostream>
using namespace std;

void solve(int close, int open , int n, string &temp, vector<string>& res){
    if(open == n && close == n){
        res.push_back(temp);
        return;
    }

    if(open < n){
        temp.push_back('(');
        solve(close,open+1,n,temp,res);
        temp.pop_back();
    }
    if(close< open){
        temp.push_back(')');
        solve(close+1,open,n,temp,res);
        temp.pop_back();
    }
    return;
}

vector<string>generateParenthesis(int n){
    vector<string>res;
    string temp = "";
    solve(0,0,n,temp,res);
    return res;
}

int main(){
    int n = 2;
    vector<string>res = generateParenthesis(n);
    for(auto i: res){
        cout<<i<<" ";
    }

}
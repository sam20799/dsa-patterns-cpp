/*
Problem: Palindrome String
Platform: GFG
Problem Link: https://www.geeksforgeeks.org/problems/palindrome-string0817/1
Pattern: Recursion & Backtracking
Difficulty: Basic
*/

#include <iostream>
using namespace std;

bool solve(string &s,int low ,int high){
    int len = high-low+1;
    if(len == 0 || len == 1) return true;
    if(s[low] != s[high]) return false;
    return solve(s,low+1,high-1);
}

bool isPalindrome(string &s){
    return solve(s,0,s.size()-1);
}

int main(){
    string s = "abba";
    cout<<isPalindrome(s);
}
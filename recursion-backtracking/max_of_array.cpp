/*
Problem: max of array
Platform: Basic
Problem Link: 
Pattern: Recursion & Backtracking
Difficulty: Basic
*/


#include <iostream>
using namespace std;

int findMax(vector<int>&a,int n){
    if(n==1) return a[0];
    int last = a[n-1];
    int ans = findMax(a,n-1);
    return max(last,ans);
}

int main(){
    vector<int> arr = {2,4,6,8};
    int n = arr.size();

    cout<<findMax(arr,n);
}
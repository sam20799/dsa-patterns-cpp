/*
Problem: Check Sorted Array
Platform: GFG
Problem Link: https://www.geeksforgeeks.org/problems/check-if-an-array-is-sorted0701/1
Pattern: Recursion & Backtracking
Difficulty: Easy
*/

#include <iostream>
using namespace std;


bool isSorted(vector<int>& arr, int i, int n){
    if(i==n || i== (n-1)) return true;   // if arr len is 0 or 1 its sorted
    if(arr[i]>arr[i+1]) return false;
    return isSorted(arr,i+1,n);
}

int main(){

    vector<int>arr = {10,40,5};
    cout<< isSorted(arr,0,arr.size());

}
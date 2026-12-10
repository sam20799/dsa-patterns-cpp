/*
Problem: 509. Fibonacci Number
Platform: LeetCode
Problem Link: https://leetcode.com/problems/fibonacci-number/description/
Pattern: Recursion & Backtracking
Difficulty: Easy
*/

#include <iostream>
using namespace std;


int fib(int n){

    // n = (n-1) + (n-2);
    if(n==0) return 0;
    if(n==1) return 1;

    int ans1 = fib(n-1);
    int ans2 = fib(n-2);
    return ans1+ans2;


}

int main(){

    int n = 7;
    cout<< fib(n);

}
/*
Problem: Sum Of Digits
Platform: GFG
Problem Link: https://www.geeksforgeeks.org/problems/sum-of-digits1742/1
Pattern: Recursion & Backtracking
Difficulty: Easy
*/


#include <iostream>
using namespace std;

int sumD(int n){
    if(n==0) return 0;
    int lastD = n%10;
    n = n/10;
    return lastD+sumD(n);
    
}


int main(){
    int n = 1234    ;
    cout<<sumD(n);

}
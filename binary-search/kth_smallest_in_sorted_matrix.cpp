/*
Problem: 378. Kth Smallest Element in a Sorted Matrix
Platform: LeetCode
Problem Link: https://leetcode.com/problems/kth-smallest-element-in-a-sorted-matrix/description/
Pattern: Binary Search
Difficulty: Medium
*/

#include <iostream>
using namespace std;

int count(vector<vector<int>>& arr,int n,int m,int guess){
    int row = n-1;
    int col = 0;
    int count = 0;
    while(row>=0 && col<m){
        if(arr[row][col]<= guess){
            count += row+1;
            col++;
        }
        else row --;
    }
    return count;
}
int kthSmallest(vector<vector<int>>& matrix, int k) {
    int n = matrix.size();
    int m = matrix[0].size();
    int low = matrix[0][0];
    int high = matrix[n-1][m-1];
    int res = -1;

    while(low<=high){
        int guess = (low+high)/2;
        int ans = count(matrix,n,m,guess);
        if(ans<k){
            low = guess +1;
        }
        else{
            res = guess;
            high = guess-1;
        }
    }
    return res;
}

int main(){
    vector<vector<int>> matrix = {{1, 5, 9}, {10, 11, 13}, {12, 13, 15}};
    int k = 8;
    cout<<kthSmallest(matrix,k);

}
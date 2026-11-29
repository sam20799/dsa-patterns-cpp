/*
Problem: 240. Search a 2D Matrix II
Platform: LeetCode
Problem Link: https://leetcode.com/problems/search-a-2d-matrix-ii/description/
Pattern: Binary Search
Difficulty: Medium
*/

#include <iostream>
using namespace std;

bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int n = matrix.size();
    int m = matrix[0].size();

    int row = n-1;
    int col = 0;

    while(row>=0 && col<m){
        if(matrix[row][col] == target) return true;
        if(matrix[row][col]>target) row--;
        else col++;
    }
    return false;
}

int main(){
    vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    int target = 5;
    cout<<searchMatrix(matrix,target);
}
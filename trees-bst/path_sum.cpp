/*
Problem: 112. Path Sum
Platform: LeetCode
Problem Link: https://leetcode.com/problems/path-sum/description/
Pattern: Trees & BST
Difficulty: Easy
*/


#include <iostream>
using namespace std;

class TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int data){
        val = data;
        left = nullptr;
        right = nullptr;
    }
};

bool solve(TreeNode* root, int sum, int target){
        if(root == nullptr ) return false;
        sum += root->val;
        if(root ->left == nullptr && root->right == nullptr){ // if node is leaf node check for sum == target
            return sum == target; // doing this no need to maintain bool res;
        }
        return solve(root->left,sum,target) || solve(root->right,sum,target);
        // doing this no need to check other leafnodes once we get ans

    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        int sum = 0;
        return solve(root,sum, targetSum);
    }

int main(){


}
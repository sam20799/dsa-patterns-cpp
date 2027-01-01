/*
Problem: 104. Maximum Depth of Binary Tree
Platform: LeetCode
Problem Link: https://leetcode.com/problems/maximum-depth-of-binary-tree/description/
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

int maxDepth(TreeNode* root) {
    if(root == nullptr ) return 0;
    int left = maxDepth(root->left);
    int right = maxDepth(root->right);
    return 1+max(left,right);
}

int main(){
    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(9);
    root->right = new TreeNode(20);

    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    cout<<maxDepth(root);
}
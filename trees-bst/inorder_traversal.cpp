/*
Problem: 94. Binary Tree Inorder Traversal
Platform: LeetCode
Problem Link: https://leetcode.com/problems/binary-tree-inorder-traversal/description/
Pattern: Trees & BST
Difficulty: Easy
*/


#include <iostream>
using namespace std;


//  Definition for a binary tree node.
  struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };



void fun(TreeNode* TreeNode,vector<int>&res){
    if(TreeNode == nullptr) return;
    fun(TreeNode->left,res);
    res.push_back(TreeNode->val);
    fun(TreeNode->right,res);
    return;
}
vector<int> inorderTraversal(TreeNode* root) {
    vector<int> res;
    fun(root,res);
    return res;
}

int main(){

}
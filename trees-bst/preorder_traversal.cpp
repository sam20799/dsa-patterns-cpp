/*
Problem: 144. Binary Tree Preorder Traversal
Platform: LeetCode
Problem Link: https://leetcode.com/problems/binary-tree-preorder-traversal/description/
Pattern: Trees & BST
Difficulty: Easy
*/

#include <iostream>
using namespace std;

class TreeNode{
    public:
        int data;
        TreeNode* left;
        TreeNode* right;

        TreeNode(int data1){
            data = data1;
            left = nullptr;
            right = nullptr;
        }
};

void fun(TreeNode* root,vector<int>&res){
    if(root == nullptr) return;
    res.push_back(root->data);
    fun(root->left,res);
    fun(root->right,res);
    return;
}

vector<int> preorderTraversal(TreeNode* root){
    vector<int> res;
    fun(root,res);
    return res;
}

int main(){
    TreeNode* head = new TreeNode(8);
    TreeNode* node1 = new TreeNode(10);
    TreeNode* node2 = new TreeNode(3);

    head->left = node1;
    head->right = node2;
    vector<int>res = preorderTraversal(head);
    

    for(auto i:res){
        cout<<i<<" ";   
    }

    
}
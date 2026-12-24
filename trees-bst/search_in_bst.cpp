/*
Problem: 700. Search in a Binary Search Tree
Platform: LeetCode
Problem Link: https://leetcode.com/problems/search-in-a-binary-search-tree/description/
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

        TreeNode(int data1){
            val = data1;
            left = nullptr;
            right = nullptr;
        }
};

TreeNode* searchBST(TreeNode* root, int val) {
    if(root == nullptr) return nullptr;
    if(root->val == val) return root;
    if(root->val > val) return searchBST(root->left,val);
    return searchBST(root->right,val);
}
int main(){
    // Create nodes
    TreeNode* root = new TreeNode(4);
    TreeNode* node1 = new TreeNode(2);
    TreeNode* node2 = new TreeNode(7);
    TreeNode* node3 = new TreeNode(1);
    TreeNode* node4 = new TreeNode(3);

    // Connect nodes
    root->left = node1;
    root->right = node2;

    node1->left = node3;
    node1->right = node4;

    // Target value
    int val = 2;
    
    TreeNode* searchNode = searchBST(root,val);
    cout<<searchNode->val;

    return 0;
}
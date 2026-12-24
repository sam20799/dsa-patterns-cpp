/*
Problem: 236. Lowest Common Ancestor of a Binary Tree
Platform: LeetCode
Problem Link: https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/
Pattern: Trees & BST
Difficulty: Medium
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
int solve(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode*& ans){
    if(root == nullptr) return 0; // he is boss of none
    int left = solve(root->left,p,q,ans);
    int right = solve(root->right,p,q,ans);
    int self = 0;
    if(root == p || root == q) self = 1; // if current node is one of p and q count it aswell
    int total = self+left+right;         // return boss of total count to parent
    if(ans == nullptr && total == 2){    // ans == null and boss of 2 means this is just above common node
        ans = root;
    }
    return total;
}
TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    TreeNode* ans = nullptr;
    solve(root,p,q,ans);
    return ans;
}

int main(){

    // see tree in md file

    TreeNode* root = new TreeNode(3);

    root->left = new TreeNode(5);
    root->right = new TreeNode(1);

    root->left->left = new TreeNode(6);
    root->left->right = new TreeNode(2);

    root->right->left = new TreeNode(0);
    root->right->right = new TreeNode(8);

    root->left->right->left = new TreeNode(7);
    root->left->right->right = new TreeNode(4);

    // p = 5, q = 1
    TreeNode* p = root->left;
    TreeNode* q = root->right;

    TreeNode* ans = lowestCommonAncestor(root,p,q);
    cout<<ans->val;
}
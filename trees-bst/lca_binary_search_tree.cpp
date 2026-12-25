/*
Problem: 235. Lowest Common Ancestor of a Binary Search Tree
Platform: LeetCode
Problem Link: https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/description/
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

    TreeNode(int data){
        val = data;
        left = nullptr;
        right = nullptr;
    }
};

void solve(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode*& ans){
    // consider -> q>p
    if(root == nullptr) return;
    if(root == p || root == q){
        ans = root;
        return;
    }
    if(root->val > q->val) {
        solve(root->left,p,q,ans);
    }
    else if(root->val < p->val){
        solve(root->right,p,q,ans);
    }
    else{
        ans = root;
        return;
    }
}

TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q){
    TreeNode* ans = nullptr;
    // handle both q>p and p>q case:
    if(q>p) solve(root,p,q,ans);
    else solve(root,q,p,ans);
    return ans;
}


int main(){ // Create nodes
    TreeNode* root = new TreeNode(6);
    TreeNode* node1 = new TreeNode(2);
    TreeNode* node2 = new TreeNode(8);
    TreeNode* node3 = new TreeNode(0);
    TreeNode* node4 = new TreeNode(4);
    TreeNode* node5 = new TreeNode(7);
    TreeNode* node6 = new TreeNode(9);
    TreeNode* node7 = new TreeNode(3);
    TreeNode* node8 = new TreeNode(5);

    // Connect nodes
    root->left = node1;
    root->right = node2;

    node1->left = node3;
    node1->right = node4;

    node2->left = node5;
    node2->right = node6;

    node4->left = node7;
    node4->right = node8;

    // Target nodes
    TreeNode* p = node1;  // 2
    TreeNode* q = node2;  // 8

    TreeNode* ans = lowestCommonAncestor(root,p,q);
    cout<<ans->val;

    return 0;

}
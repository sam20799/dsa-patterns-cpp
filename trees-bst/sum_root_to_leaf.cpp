/*
Problem: 129. Sum Root to Leaf Numbers
Platform: LeetCode
Problem Link: https://leetcode.com/problems/sum-root-to-leaf-numbers/description/
Pattern: Trees & BST
Difficulty: Medium
*/

#include <iostream>
using namespace std;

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

int solve(TreeNode* root, int sum = 0){
    if(root == nullptr) return 0;

    sum = sum*10 + root->val;
    if(root->right == nullptr && root->left == nullptr) return sum;

    int left = solve(root->left,sum);
    int right = solve(root->right,sum);
    return left+right;
}

int sumNumbers(TreeNode* root){
    return solve(root);
}

int main(){

    TreeNode* root = new TreeNode(4);

    root->left = new TreeNode(9);
    root->right = new TreeNode(0);

    root->left->left = new TreeNode(5);
    root->left->right = new TreeNode(1);

    cout<<sumNumbers(root);

}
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
    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(4);
    root->right = new TreeNode(8);

    root->left->left = new TreeNode(11);

    root->left->left->left = new TreeNode(7);
    root->left->left->right = new TreeNode(2);

    root->right->left = new TreeNode(13);
    root->right->right = new TreeNode(4);

    root->right->right->right = new TreeNode(1);

    int target = 22;

    cout <<hasPathSum(root,target);

    return 0;



}
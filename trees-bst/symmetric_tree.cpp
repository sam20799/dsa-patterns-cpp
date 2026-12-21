/*
Problem: 101. Symmetric Tree
Platform: LeetCode
Problem Link: https://leetcode.com/problems/symmetric-tree/description/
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

bool solve(TreeNode* p, TreeNode* q) {
    if(p==nullptr && q==nullptr) return true; //if both root is empty/null. Its same

    // basecase: if any 1 root is null return false
    // or its data is diff return false

    if(p==nullptr || q==nullptr) return false;
    if(p->val != q->val) return false;   

    // till here means root node is same now check its childs.
    // check for mirror image
    bool c1 = solve(p->left,q->right);
    bool c2 = solve(p->right,q->left);

    // based on childs performance declare result
    if(c1==true && c2==true)return true;
    return false;

}

bool isSymmetric(TreeNode* root) {
    return solve(root,root); 
}


int main(){

    TreeNode* root1 = new TreeNode(1);
    TreeNode* node1 = new TreeNode(2);
    TreeNode* node2 = new TreeNode(2);


    // Tree
    root1->left = node1;
    root1->right = node2;

    cout<<isSymmetric(root1);


    

}
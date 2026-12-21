/*
Problem: 100. Same Tree
Platform: LeetCode
Problem Link: https://leetcode.com/problems/same-tree/description/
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

bool isSameTree(TreeNode* p, TreeNode* q) {
    if(p==nullptr && q==nullptr) return true; //if both root is empty/null. Its same

    // basecase: if any 1 root is null return false
    // or its data is diff return false

    if(p==nullptr || q==nullptr) return false;
    if(p->val != q->val) return false;   

    // till here means root node is same now check its childs.
    bool c1 = isSameTree(p->left,q->left);
    bool c2 = isSameTree(p->right,q->right);

    // based on childs performance declare result
    if(c1==true && c2==true)return true;
    return false;

}


int main(){

    TreeNode* root1 = new TreeNode(1);
    TreeNode* node1 = new TreeNode(2);
    TreeNode* node2 = new TreeNode(3);
    
    TreeNode* root2 = new TreeNode(1);
    TreeNode* node3 = new TreeNode(2);
    TreeNode* node4 = new TreeNode(1);

    // Tree1
    root1->left = node1;
    root1->right = node2;

    // Tree2

    root2->left = node3;
    root2->right = node4;

    cout<<isSameTree(root1,root2);


    

}
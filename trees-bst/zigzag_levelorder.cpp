/*
Problem: 103. Binary Tree Zigzag Level Order Traversal
Platform: LeetCode
Problem Link: https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/description/
Pattern: Trees & BST
Difficulty: Medium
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

vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
    if(root == nullptr) return {};
    queue<TreeNode*>q;
    q.push(root);
    vector<vector<int>>res;
    bool leftToRight = true;
    while(!q.empty()){
        int lvlsize = q.size();
        vector<int> temp(lvlsize);
        int left = 0;
        int right = lvlsize-1;
        while(lvlsize--){
            TreeNode* t = q.front();
            q.pop();
            if(leftToRight){
                temp[left] = t->data;
                if(t->left != nullptr) q.push(t->left);
                if(t->right != nullptr) q.push(t->right);
                left++;
            }
            else{
                temp[right] = t->data;
                if(t->left != nullptr) q.push(t->left);
                if(t->right != nullptr) q.push(t->right);
                right--;

            }
        }
        leftToRight = !leftToRight; // changing direction after every level;
        res.push_back(temp);
    }
    return res;
}

int main(){
    TreeNode* root = new TreeNode(3);
    TreeNode* node1 = new TreeNode(9);
    TreeNode* node2 = new TreeNode(20);
    TreeNode* node3 = new TreeNode(15);
    TreeNode* node4 = new TreeNode(7);

    root->left = node1;
    root->right = node2;
    node2->left = node3;
    node2->right = node4;

    vector<vector<int>> res = zigzagLevelOrder(root);
    for(auto i: res){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<" | ";
    }


}
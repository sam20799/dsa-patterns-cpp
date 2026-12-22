/*
Problem: 226. Invert Binary Tree
Platform: LeetCode
Problem Link: https://leetcode.com/problems/invert-binary-tree/description/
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

// this is the only fun for invert tree. invert->swapping child
// rest all is for print it only

TreeNode* invertTree(TreeNode* root) {
    if(root == nullptr) return nullptr;
    swap(root->left,root->right);
    // why swapping works cuz: childs are attached with its root
    // so if root goes. it brings its entire subtree with itself. 
    invertTree(root->left);
    invertTree(root->right);
    return root;
}

// printing tree
vector<vector<int>> levelOrder(TreeNode* root) {
    vector<vector<int>> res;
    if(root == nullptr) return res;
    queue<TreeNode*>q;
    q.push(root);
    while(!q.empty()){
        int lvlsize = q.size();
        vector<int>temp;
        while(lvlsize--){
            TreeNode* t = q.front();
            q.pop();
            temp.push_back(t->val);
            if(t->left != nullptr) q.push(t->left);
            if(t->right != nullptr) q.push(t->right);
        }
        res.push_back(temp);
    }
    return res;   
}

int main(){
    TreeNode* root1 = new TreeNode(1);
    TreeNode* node1 = new TreeNode(2);
    TreeNode* node2 = new TreeNode(3);


    // Tree
    root1->left = node1;
    root1->right = node2;

    cout<<"before invert: "<<endl;

    vector<vector<int>>res0 = levelOrder(root1);

    for(auto i: res0){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<" | ";
    }
    cout<<endl<<"after invert"<<endl;
    

    TreeNode* newroot = invertTree(root1);

    vector<vector<int>>res = levelOrder(newroot);

    for(auto i: res){
        for(auto j: i){
            cout<<j<<" ";
        }
        cout<<" | ";
    }

}
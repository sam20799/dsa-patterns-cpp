/*
Problem: 653. Two Sum IV - Input is a BST
Platform: LeetCode
Problem Link: https://leetcode.com/problems/two-sum-iv-input-is-a-bst/description/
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


// this is i of two sum
// run this each time you will get lowest val
// first lowest val then your are popping from stack
// so next time you will get next lowest val

TreeNode* getSmall(stack<TreeNode*>& asc){
    if(asc.empty()) return nullptr;
    TreeNode* small = asc.top();
    asc.pop();
    TreeNode* rightChild = small->right;

    while(rightChild){
        asc.push(rightChild); // push now so that this max val will be at bottom of stack and pop will give least value i.e the last left node
        rightChild = rightChild->left;
    }

    return small;
} 

// this is j of tow sum
// will give next greater val
// just rev the upper fun

TreeNode* getBig(stack<TreeNode*> & desc){
    if(desc.empty()) return nullptr;

    TreeNode* big = desc.top();
    desc.pop();

    TreeNode* leftChild = big->left;
    while(leftChild){
        desc.push(leftChild);
        leftChild = leftChild->right;

    }

    return big;
}

bool findTarget(TreeNode* root, int k){
    if(root == nullptr) return false;
    stack<TreeNode*> asc;
    stack<TreeNode*> desc;

    TreeNode* t= root;
    // init asc with smallest nodes
    while(t){
        asc.push(t);
        t = t->left;
    }
    // inti desc with largest nodes
    t = root;
    while(t){
        desc.push(t);
        t = t->right;
    }

    // start 2 pointer

    TreeNode* i = getSmall(asc);
    TreeNode* j = getBig(desc);

    // i && j means i and j cant be null
    // i != j we must not be on same node
    // i->val <= j->val run till i has not crossed j
    while(i && j && i != j && i->val <= j->val){
        int sum = i->val + j->val;
        if( sum == k ) return true;
        if( sum > k) j = getBig(desc); // this time  big will give next big node -> j++
        else i = getSmall(asc); // this will give next small node -> i--;
    }
    return false;

}

int main(){

    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->right->right = new TreeNode(7);

    int k = 9;

    cout<<findTarget(root,k);


}
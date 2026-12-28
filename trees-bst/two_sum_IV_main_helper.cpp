#include <iostream>
using namespace std;

class TreeNode{
    public:
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int data){
        val = data;
    }
};

void printAsc(TreeNode* root,stack<TreeNode*>& asc,vector<int> & ans){
    TreeNode* t = root;
    // step 1
    // till root is not null
    // go till left most node
    // store it in stack
    while(t){
        asc.push(t);
        t = t->left;
    }

    // step 2
    // now retract smallest node and store it
    // once we reach the left most node go to its right node and repeat the same process
    // just imagine right child is the new root. go till its left while storing in stack.

    while(!asc.empty()){
        TreeNode* small = asc.top();
        ans.push_back(small->val);
        asc.pop();
        TreeNode* rightChild = small->right;
        // now push the right child and in this node repeat same process of going till left most node.
        while(rightChild){
            asc.push(rightChild);
            rightChild = rightChild->left;
        }
        // now you have your tree sorted in ascending order
        // store it in a vector and print to confirm.
    }
}
void printDesc(TreeNode* root,stack<TreeNode*>& desc,vector<int>& ans){
    TreeNode* t = root;
    // step 1
    // till root is not null
    // go till left most node
    // store it in stack
    while(t){
        desc.push(t);
        t = t->right;
    }

    // step 2
    // now retract smallest node and store it
    // once we reach the left most node go to its right node and repeat the same process
    // just imagine right child is the new root. go till its left while storing in stack.

    while(!desc.empty()){
        TreeNode* big = desc.top();
        ans.push_back(big->val);
        desc.pop();
        TreeNode* leftChild = big->left;
        // now push the right child and in this node repeat same process of going till left most node.
        while(leftChild){
            desc.push(leftChild);
            leftChild = leftChild->right;
        }
        // now you have your tree sorted in ascending order
        // store it in a vector and print to confirm.
    }
}

// by doing asc and desc 
// think like you got 2 arr one with asc and another with desc
// 7,6,5,4,3,2
// 2,3,4,5,6,7 


int main(){

     TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->right->right = new TreeNode(7);

    vector<int> asc;
    vector<int> desc;
    stack<TreeNode*> st;

    printAsc(root,st,asc);
    for(auto i: asc){
        cout<<i<<" ";
    }
    cout<<endl;

    printDesc(root,st,desc);
    for(auto i: desc){
        cout<<i<<" ";
    }

    
}
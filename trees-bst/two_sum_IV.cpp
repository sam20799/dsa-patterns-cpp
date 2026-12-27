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


void getSortedArr(TreeNode* root,vector<int> &arr){

    // inorder traversed in arr so that we get sorted arr
    if(root == nullptr) return;
    getSortedArr(root->left,arr);
    arr.push_back(root->val);
    getSortedArr(root->right,arr);
}

bool twoSum(vector<int> &arr, int k){
    int i = 0;
    int j = arr.size()-1;

    while(i<j){
        int sum = arr[i]+arr[j];
        if(sum == k) return true;
        if(sum>k) j--;
        else i--;
    }
    return false;
}

bool findTarget(TreeNode* root, int k){

    // once we get the sorted arr simply apply tow sum.
    vector<int> arr;
    getSortedArr(root,arr);
    return twoSum(arr,k);
}

int main(){

    TreeNode* root = new TreeNode(5);

    root->left = new TreeNode(3);
    root->right = new TreeNode(6);

    root->left->left = new TreeNode(2);
    root->left->right = new TreeNode(4);

    root->right->right = new TreeNode(7);

    int k = 28;

    cout<<findTarget(root,k);


}
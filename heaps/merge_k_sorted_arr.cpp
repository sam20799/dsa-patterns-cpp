/*
Problem: Merge k Sorted Arrays
Platform: GFG
Problem Link: https://www.geeksforgeeks.org/problems/merge-k-sorted-arrays/1
Pattern: Heap / Priority Queue
Difficulty: Medium
*/

#include <iostream>
using namespace std;

class Node{
    public:
        int value;
        int row;
        int col;

        Node(int v,int r,int c){
            value = v;
            row = r;
            col = c;
        }
};

struct cmp{
    bool operator()(const Node &a, const Node &b){
        return a.value>b.value;
    }
};

vector<int> mergeArrays(vector<vector<int>> &mat) {
    int n = mat.size();
    int m = mat[0].size();
    priority_queue<Node,vector<Node>,cmp> pq;
    vector<int>res;

    // pushing 1st item of each row /entire 1st col in heap initially
    for(int i=0;i<n;i++){
        pq.push({mat[i][0],i,0});
    }

    while(!pq.empty()){
        Node n = pq.top();
        pq.pop();
        int value = n.value;
        int row = n.row;
        int col = n.col;

        res.push_back(value);
        if(col<m-1){
            pq.push({mat[row][col+1],row,col+1}); // push all 3{value,row,next col};
        }
    }

    return res;

    
}

int main(){

    vector<vector<int>> mat = {{1, 3, 5, 7},{2, 4, 6, 8},{0, 9, 10, 11}};
    vector<int> ans = mergeArrays(mat);

    for(auto i: ans){
        cout<<i<<" ";
    }

}
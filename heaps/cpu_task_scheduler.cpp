/*
Problem: 621. Task Scheduler
Platform: LeetCode
Problem Link: https://leetcode.com/problems/task-scheduler/description/
Pattern: Heap / Priority Queue
Difficulty: Medium
*/

#include <iostream>
using namespace std;

int leastInterval(vector<char>& tasks, int n) {
    unordered_map<char,int> freq;
    unordered_map<char,int> free;

    // creating freq and posi tracker
    for(int i=0;i<tasks.size();i++){
        freq[tasks[i]]++;
        free[tasks[i]] = 1;
    }

    // creating heap
    priority_queue<pair<int,char>> pq;

    for(auto i: freq){
        pq.push({i.second,i.first});
    }

    int seat = 1;
    while(!pq.empty()){
        vector<pair<int,char>> pulled;
        while(!pq.empty()){
            pair<int,char>p = pq.top();
            pq.pop();
            int fq = p.first;
            char child = p.second;

            if(free[child]<= seat){
                if(fq>1){                  // before increasing seat handle the next posi of current child and update the frequency
                    pq.push({fq-1,child});
                    free[child] = seat+n+1;
                }
                break; // since we can place child here. break current loop increment seat move to next child in heap
            }
            else{                  // if this child cant be placed here put it on hold
                pulled.push_back(p);
            }

        }
        for(int i=0;i<pulled.size();i++){ // bring back all child that are on hold
            pq.push(pulled[i]);
        }
        seat++;
    }

    return seat-1;


}

int main(){

    vector<char> tasks = {'A', 'C', 'A', 'B', 'D', 'B'};
    int n = 1;

    cout<<leastInterval(tasks,n);

}
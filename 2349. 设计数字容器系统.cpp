#include <bits/stdc++.h>
using namespace std;
class NumberContainers {
public:
    unordered_map<int,int> index_to_number;
    unordered_map<int,priority_queue<int,vector<int>,greater<>>> number_to_indices;
    NumberContainers() {
        
    }
    void change(int index, int number) {
        index_to_number[index]=number;
        number_to_indices[number].push(index);
    }
    
    int find(int number) {
        auto& indices=number_to_indices[number];
        while(!indices.empty()&&index_to_number[indices.top()]!=number){
            indices.pop();
        }
        return indices.empty()?-1:indices.top();
    }
};

/**
 * Your NumberContainers object will be instantiated and called as such:
 * NumberContainers* obj = new NumberContainers();
 * obj->change(index,number);
 * int param_2 = obj->find(number);
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,-1);
        stack<int> stk;
        for(int i=0;i<n*2;i++){
            int x=nums[i%n];
            while(!stk.empty()&&x>nums[stk.top()]){
                ans[stk.top()]=x;
                stk.pop();
            }
            if(i<n){
                stk.push(i);
            }
        }
        return ans;
    }
};
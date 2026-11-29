#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> ump;
        vector<int> ans(nums1.size(),-1);
        stack<int> stk;
        for(int i=0;i<nums1.size();i++){
            ump[nums1[i]]=i;
        }
        for(int x:nums2){ 
            while(!stk.empty()&&x>stk.top()){
                ans[ump[stk.top()]]=x;
                stk.pop();
            }
            if(ump.contains(x)){
                stk.push(x);
            }
        }
        return ans;
    }
};
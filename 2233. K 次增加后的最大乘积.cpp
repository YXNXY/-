#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maximumProduct(vector<int>& nums, int k) {
        make_heap(nums.begin(),nums.end(),greater<>());
        int ans=1;
        while(k--){
            pop_heap(nums.begin(),nums.end(),greater<>());
            nums.back()++;
            push_heap(nums.begin(),nums.end(),greater<>());
        }
        for(int x:nums){
            ans=(long long)ans*x%1000000007;
        }
        return ans;
    }
};
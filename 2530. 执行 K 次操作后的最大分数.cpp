#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        priority_queue<int> q(nums.begin(),nums.end());
        long long ans=0;
        while(k--){
            ans+=q.top();
            int temp=q.top();
            q.pop();
            q.push((temp+2)/3);
        }
        return ans;
    }
};
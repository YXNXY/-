#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int halveArray(vector<int>& nums) {
        priority_queue<long long> q;
        long long half=0;
        int ans=0;
        for(long long x:nums){
            q.push(x<<20);
            half+=(x<<20);
        }
        half/=2;
        while(half>0){
            long long top=q.top();
            q.pop();
            half-=top/2;
            q.push(top/2);
            ans++;
        }
        return ans;
    }
};
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long minNumberOfSeconds(int mountainHeight, vector<int>& workerTimes) {
        priority_queue<tuple<long long,long long,int>,vector<tuple<long long,long long,int>>,greater<>> q;
        for(int t:workerTimes){
            q.emplace(t,t,t);
        }
        long long ans=0;
        while(mountainHeight--){
            auto[total,cur,base]=q.top();
            q.pop();
            ans=total;
            q.emplace(total+cur+base,cur+base,base);
        }
        return ans;
    }
};
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> resultsArray(vector<vector<int>>& queries, int k) {
        priority_queue<int> q;
        vector<int> ans(queries.size(),-1);
        for(int i=0;i<queries.size();i++){
            int lenth=abs(queries[i][0])+abs(queries[i][1]);
            q.push(lenth);
            if(q.size()>k){
                q.pop();
            }
            if(q.size()==k){
                ans[i]=q.top();
            }
        }
        return ans;
    }
};
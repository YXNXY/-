#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
        priority_queue<int,vector<int>,greater<>> q;
        unordered_map<int,int> mp;
        int n=times.size(),j=0;
        vector<pair<int,int>> arri;
        vector<pair<int,int>> leav;
        for(int i=0;i<n;i++){
            arri.emplace_back(times[i][0],i);
            leav.emplace_back(times[i][1],i);
        }
        ranges::sort(arri);
        ranges::sort(leav);
        for(int i=0;i<n;i++){
            q.push(i);
        }
        for(auto&& [time,person]:arri){
            while(j<n&&leav[j].first<=time){
                q.push(mp[leav[j].second]);
                j++;
            }
            int seat=q.top();
            mp[person]=seat;
            q.pop();
            if(person==targetFriend){
                return seat;
            }
        }
        return -1;
    }
};
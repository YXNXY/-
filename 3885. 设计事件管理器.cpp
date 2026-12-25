#include <bits/stdc++.h>
using namespace std;
class EventManager {
public:
    priority_queue<pair<int,int>> q;
    unordered_map<int,int> mp;
    EventManager(vector<vector<int>>& events) {
        mp.reserve(events.size());
        for(auto& event:events){
            q.emplace(event[1],-event[0]);
            mp[event[0]]=event[1];
        }
    }
    void updatePriority(int eventId, int newPriority) {
        mp[eventId]=newPriority;
        q.emplace(newPriority,-eventId);
    }
    
    int pollHighest() {
        while(!q.empty()){
            auto [tq,te]=q.top();
            q.pop();
            te=-te;
            if(mp[te]==tq){
                mp[te]=-1;
                return te;
            }
        }
        return -1;
    }
};

/**
 * Your EventManager object will be instantiated and called as such:
 * EventManager* obj = new EventManager(events);
 * obj->updatePriority(eventId,newPriority);
 * int param_2 = obj->pollHighest();
 */
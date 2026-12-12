#include <bits/stdc++.h>
using namespace std;
class SmallestInfiniteSet {
public:
    priority_queue<int,vector<int>,greater<int>> q;
    vector<int> vis;
    int idx;
    SmallestInfiniteSet():idx(1) {
        vis.resize(1010,false);
    }
    
    int popSmallest() {
        int ans=-1;
        if(!q.empty()){
            ans=q.top();
            q.pop();
            vis[ans]=0;
        }
        else{
            ans=idx++;
        }
        return ans;
    }
    
    void addBack(int x) {
        if(x>=idx||vis[x]){
            return ;
        }
        if(x==idx-1){
            idx--;
        }
        else{
            q.push(x);
            vis[x]=1;
        }
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */
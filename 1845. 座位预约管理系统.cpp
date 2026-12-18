#include <bits/stdc++.h>
using namespace std;
class SeatManager {
public:
    priority_queue<int,vector<int>,greater<>> q;
    int seats=0;
    SeatManager(int n) {
        
    }
    
    int reserve() {
        if(!q.empty()){
            int seatNumber=q.top();
            q.pop();
            return seatNumber;
        }
        return ++seats;
    }
    
    void unreserve(int seatNumber) {
        q.push(seatNumber);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */
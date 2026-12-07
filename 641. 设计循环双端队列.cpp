#include <bits/stdc++.h>
using namespace std;
class MyCircularDeque {
public:
    vector<int> dq;
    int head,rear,size;
    MyCircularDeque(int k):head(0),rear(0),size(0),dq(k) {
        
    }
    
    bool insertFront(int value) {
        int k=dq.size();
        if(!isFull()){
            head=(head-1+k)%k;
            dq[head]=value;
            size++;
            return 1;
        }
        return 0;
    }
    
    bool insertLast(int value) {
        int k=dq.size();
        if(!isFull()){
            dq[rear]=value;
            rear=(rear+1)%k;
            size++;
            return 1;
        }
        return 0;
    }
    
    bool deleteFront() {
        int k=dq.size();
        if(!isEmpty()){
            head=(head+1)%k;
            size--;
            return 1;
        }
        return 0;
    }
    
    bool deleteLast() {
        int k=dq.size();
        if(!isEmpty()){
            rear=(rear-1+k)%k;
            size--;
            return 1;
        }
        return 0;
    }
    
    int getFront() {
        int k=dq.size();
        if(!isEmpty()){
            return dq[head];
        }
        return -1;
    }
    
    int getRear() {
        int k=dq.size();
        if(!isEmpty()){
            return dq[(rear-1+k)%k];
        }
        return -1;
    }
    
    bool isEmpty() {
        int k=dq.size();
        if(size==0){
            return 1;
        }
        return 0;
    }
    
    bool isFull() {
        int k=dq.size();
        if(size==k){
            return 1;
        }
        return 0;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */
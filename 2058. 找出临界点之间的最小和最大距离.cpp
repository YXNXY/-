#include <bits/stdc++.h>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        int prenum=-1,prepos=-1,mindis=100000,num=0,first=0;
        while(head){
            if(head->next!=nullptr&&prenum!=-1){
                int c=head->val;
                if((c>prenum&&c>head->next->val)||(c<prenum&&c<head->next->val)){
                    if(first==0){
                        first=num;
                    }
                    else{
                        mindis=min(mindis,num-prepos);
                    }
                    prepos=num;
                }
            }
            prenum=head->val;
            head=head->next;
            num++;
        }
        if(first>=prepos){
            return {-1,-1};
        }
        return {mindis,prepos-first};
    }
};
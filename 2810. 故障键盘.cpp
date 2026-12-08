#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string finalString(string s) {
        deque<char> q;
        bool tail=1;
        for(char c:s){
            if(c=='i'){
                tail=1-tail;
            }
            else if(tail){
                q.push_back(c);
            }
            else{
                q.push_front(c);
            }
        } 
        return tail?string(q.begin(),q.end()):string(q.rbegin(),q.rend());
    }
};
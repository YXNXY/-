#include <bits/stdc++.h>
using namespace std;
struct Node{
    Node* son[26]{};
};
class Solution {
public:
    vector<string> partitionString(string s) {
        vector<string> ans;
        Node* root=new Node;
        Node* cur=root;
        int left=0;
        for(int i=0;i<s.size();i++){
            int c=s[i]-'a';
            if(cur->son[c]==nullptr){
                cur->son[c]=new Node;
                ans.push_back(s.substr(left,i-left+1));
                left=i+1;
                cur=root;
            }
            else{
                cur=cur->son[c];
            }
        }
        return ans;
    }
};
#include <bits/stdc++.h>
using namespace std;
struct Node{
    Node* son[10]{};
};
class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        int ans=0;
        Node* root=new Node;
        for(int i=0;i<arr1.size();i++){
            Node* node=root;
            string t1=to_string(arr1[i]);
            for(char c:t1){
                c-='0';
                if(node->son[c]==nullptr){
                    node->son[c]=new Node;
                }
                node=node->son[c];
            }
        }   
        for(int i=0;i<arr2.size();i++){
            Node* node=root;
            int num=0;
            string t2=to_string(arr2[i]);
            if(t2.size()<=ans){
                continue;
            }
            for(char c:t2){
                c-='0';
                if(node->son[c]!=nullptr){
                    node=node->son[c];
                    num++;
                }
                else{
                    break;
                }
            }
            ans=max(ans,num);
        } 
        return ans;
    }
};
#include <bits/stdc++.h>
using namespace std;
struct Node{
    Node* son[26]{};
    bool end=0;
};
class Solution {
public:
    string replaceWords(vector<string>& dictionary, string sentence) {
        Node* root=new Node;
        for(int i=0;i<dictionary.size();i++){
            Node* node=root;
            for(char c:dictionary[i]){
                c-='a';
                if(node->son[c]==nullptr){
                    node->son[c]=new Node;
                }
                node=node->son[c];
            }
            node->end=1;
        }   
        string_view s(sentence);
        string res;
        size_t i=0,n=s.size();
        while(i<n){
            size_t j=i;
            while(j<n&&s[j]!=' '){
                j++;
            }
            string_view word=s.substr(i,j-i);
            Node* cur=root;
            string_view root_;
            bool found=0;
            for(size_t k=0;k<word.size();k++){
                if(!cur->son[word[k]-'a']){
                    break;
                }
                cur=cur->son[word[k]-'a'];
                if(cur->end){
                    root_=word.substr(0,k+1);
                    found=1;
                    break;
                }
            }
            if(!res.empty()){
                res.push_back(' ');
            }
            if(found){
                res+=root_;
            }
            else{
                res+=word;
            }
            i=j+1;
        }
        return res;
    }
};
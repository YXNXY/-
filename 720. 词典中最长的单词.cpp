#include <bits/stdc++.h>
using namespace std;
struct Node{
    Node* son[26]{};
    bool end=0;
};
class Trie{
public:
    bool insert(string& word){
        Node* node=root;
        for(char c:word){
            c-='a';
            if(node->son[c]==nullptr){
                node->son[c]=new Node;
            }
            node=node->son[c];
        }
        node->end=1;
        return 1;
    }
    bool search(string &word){
        Node* node=root;
        for(char c:word){
            c-='a';
            if(node->son[c]==nullptr||node->son[c]->end==0){
                return 0;
            }
            node=node->son[c];
        }
        return 1;
    }
private:
    Node* root=new Node;      
};

class Solution {
public:
    string longestWord(vector<string>& words) {
        Trie trie;
        string ans;
        for(string &word:words){
            trie.insert(word);
        }
        for(string &word:words){
            if(trie.search(word)){
                if(word.size()>ans.size()||(word.size()==ans.size()&&word<ans)){
                    ans=word;
                }
            }
        }
        return ans;
    }
};
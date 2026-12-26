#include <bits/stdc++.h>
using namespace std;

struct Node{
    Node* son[26]{};
    bool end=0;
};
class Trie {
public:
    Node* root=new Node();

    ~Trie() {
        destroy(root);
    }
    
    int find(string word){
        Node* cur=root;
        for(char c:word){
            c-='a';
            if(cur->son[c]==nullptr){
                return 0;
            }
            cur=cur->son[c];
        }    
        return cur->end?2:1;
    }

    void destroy(Node* node){
        if(node==nullptr){
            return;
        }
        for(Node* son:node->son){
            destroy(son);
        }
        delete node;
    }

    void insert(string word) {
        Node* cur=root;
        for(char c:word){
            c-='a';
            if(cur->son[c]==nullptr){
                cur->son[c]=new Node;
            }
            cur=cur->son[c];
        }
        cur->end=1;
    }
    
    bool search(string word) {
        return find(word)==2;
    }
    
    bool startsWith(string prefix) {
        return find(prefix)!=0;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
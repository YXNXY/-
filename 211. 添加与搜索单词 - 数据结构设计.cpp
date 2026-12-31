#include <bits/stdc++.h>
using namespace std;
struct Node{
    Node* son[26]{};
    bool end=0;
};
void insert(Node* root,const string& word){
    Node* node=root;
    for(char c:word){
        c-='a';
        if(node->son[c]==nullptr){
            node->son[c]=new Node;
        }
        node=node->son[c];
    }
    node->end=1;
}
class WordDictionary {
public:
    Node* root=new Node;
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        Node* node=root;
        insert(node,word);
    }
    bool search(string word) {
        Node* node=root;
        return dfs(word,0,node);
    }
    bool  dfs(const string& word,int index,Node* node){
        if(index==word.size()){
            return node->end;
        }
        char c=word[index];
        if(c>='a'&&c<='z'){
            if(node->son[c-'a']!=nullptr&&dfs(word,index+1,node->son[c-'a'])){
                return 1;
            }
        }
        else if(c=='.'){
            for(int i=0;i<26;i++){
                if(node->son[i]!=nullptr&&dfs(word,index+1,node->son[i])){
                    return 1;
                }
            }
        }
        return 0;
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
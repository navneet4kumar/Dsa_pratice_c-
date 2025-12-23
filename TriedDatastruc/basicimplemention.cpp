#include<iostream>
using namespace std;
class TrieNode{
    public:
    char data;
    TrieNode* children[26];
    bool isTerminal;
   // constructor
   TrieNode(char ch){
    data=ch;
    for(int i=0;i<26;i++){
        children[i]=NULL;
    }
    isTerminal=false;
   }
};
class Trie{
    public:
    TrieNode* root;
    Trie(){
        root =new TrieNode('\0');
    }
    void insertUtil(TrieNode* root,string word){
        //base case
        if(word.length()==0){
            root->isTerminal=true;
            return;
        }
        //asumption -- word will be upper case;
        int index=word[0]-'A';
        TrieNode* child;
        //absent
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        //present
        else{
            child=new TrieNode(word[0]);
            root->children[index]=child;
        }
        //recursion
        insertUtil(child,word.substr(1));

    }
    void insertWord(string word){
          insertUtil(root,word);
    }
    // search functionality;
    bool searchUtil(TrieNode* root,string word){
        //base case
        if(word.length()==0){
            return root->isTerminal; 
        }
        int index=word[0]-'A';
        TrieNode* child;
        if(root->children[index]!=NULL){
    child=root->children[index];
        }
        else{
            return false;
        }
        return searchUtil(child,word.substr(1));
    }
    bool search(string word){
        return searchUtil(root,word);
    }
};
int main(){
    Trie *t=new Trie();
    t->insertWord("NAVNEET");
    cout<<endl;
    cout<<t->search("NAVNEET");
    cout<<endl;
   cout<<t->search("ABC");
}
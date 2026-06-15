#include<iostream>
using namespace std;
class TrieNode{
    public:
    char data;
    TrieNode* children[26];
    bool isTerminal;
    TrieNode(char ch){
        data=ch;
        for(int i=0;i<26;i++){
            children[i]=NULL;
        }
        isTerminal=false;
        return;
    }
};
class Trie{
    public:
    TrieNode*root;
    Trie(){
        root=new TrieNode('\0');
    }
    void insertionUtil(TrieNode*root,string word){
        //base case
        if(word.length()==0){
            root->isTerminal=true;
            return;
        }
        //assumption word will be in uppercase
        int index=word[0]-'A';
        TrieNode*child;
        //present
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        else{
            //not present
            child=new TrieNode(word[0]);
            root->children[index]=child;
        }
        //recursion
        insertionUtil(child,word.substr(1));
    }
    void insertWord(string word){
        insertionUtil(root,word);
    }
    bool searchUtil(TrieNode* root,string word){
        //base case
        if(word.length()==0){
            return root->isTerminal;
        }

        int index=word[0]-'A';
        TrieNode*child;
        //present
        if(root->children[index]!=NULL){
            child=root->children[index];
        }
        else{
            //not present
            return false;
        }
        //recursion
        return searchUtil(child,word.substr(1));
    }
    bool searchWord(string word){
        return searchUtil(root,word);
    }
};
int main(){
    Trie *t=new Trie();
    t->insertWord("ABCD");
    t->insertWord("XYZ");
    t->insertWord("DO");
    cout<<"Present or not " <<t->searchWord("ABCD")<<endl;
    return 0;
}
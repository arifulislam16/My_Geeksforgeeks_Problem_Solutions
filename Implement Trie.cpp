

// User function template for C++

// trie node
/*
struct TrieNode {
    struct TrieNode *children[ALPHABET_SIZE];

    // isLeaf is true if the node represents
    // end of a word
    bool isLeaf;
};
*/

//Function to insert string into TRIE.
TrieNode*getnode(){
    TrieNode*tmp=new TrieNode();
    tmp->isLeaf=false;
    for(int i=0;i<26;i++){
        tmp->children[i]=nullptr;
    }
    return tmp;
}
void insert(struct TrieNode *root, string key)
{
    TrieNode*tmp=root;
    for(char ch:key){
        if(tmp->children[ch-'a']==nullptr){
            tmp->children[ch-'a']=getnode();
        }
        tmp=tmp->children[ch-'a'];
    }
    tmp->isLeaf=true;
}

//Function to use TRIE data structure and search the given string.
bool search(struct TrieNode *root, string key) 
{
    TrieNode*tmp=root;
    for(char ch:key){
        if(tmp->children[ch-'a']==nullptr){return false;}
        tmp=tmp->children[ch-'a'];
    }
    return tmp->isLeaf==true;
}
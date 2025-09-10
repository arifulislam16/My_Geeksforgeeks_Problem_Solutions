//User function Template for C++

class Solution{   
public:
    struct node{
        bool leaf;
        int count;
        unordered_map<char,node*>child;
    };
    node*getnode(){
        node*tmp=new node();
        tmp->leaf=false;
        tmp->count=0;
        return tmp;
    }
    node*root=getnode();
    void insert(node*root,string&s){
        node*tmp=root;
        for(char ch:s){
            if(tmp->child.find(ch)==tmp->child.end()){
                tmp->child[ch]=getnode();
            }
            tmp=tmp->child[ch];
            tmp->count=tmp->count+1;
        }
        tmp->leaf=true;
        return ;
    }
    int cnt(string pat,node*root){
        node*tmp=root;
        for(char ch:pat){
            if(tmp->child.find(ch)==tmp->child.end()){return false;}
            tmp=tmp->child[ch];
        }
        return tmp->count;
    }
    int klengthpref(string arr[], int n, int k, string str){    
            for(int i=0;i<n;i++){
                insert(root,arr[i]);
            }
            return cnt(str.substr(0,k),root);
    }
};
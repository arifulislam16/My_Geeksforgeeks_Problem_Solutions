//User function template for C++

/*
struct Node
{
    int data;
    struct Node* left;
    struct Node* right;
    
    Node(int x){
        data = x;
        left = right = NULL;
    }
};
*/
class Solution{
    public:
    //Function to find the height of a binary tree.
    void geth(Node*root,int &h,int tmp){
        if(root==nullptr){return ;}
        h=max(h,tmp);
        geth(root->left,h,tmp+1);
        geth(root->right,h,tmp+1);
        return ;
    }
    int height(struct Node* node){
        int h=0;
        geth(node,h,1);
        return h;
    }
};
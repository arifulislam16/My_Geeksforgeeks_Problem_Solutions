/* A binary tree node has data, pointer to left child
   and a pointer to right child
struct Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
}; */

class Solution {
  public:
    // Function to return a list containing the inorder traversal of the tree.
    #define pb push_back
    void dfs(Node*root,vector<int>&v){
        if(root==nullptr){return ;}
        dfs(root->left,v);
        v.pb(root->data);
        dfs(root->right,v);
        return ;
    }
    vector<int> inOrder(Node* root) {
        /*
        inorder   left root right
        preorder   root left right
        posorder left rigth root;
        */
        vector<int>v;
        dfs(root,v);
        return v;
    }
};
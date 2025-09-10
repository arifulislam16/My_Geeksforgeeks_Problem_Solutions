

// Function to find the minimum element in the given BST.
#define pb push_back
void dfs(Node*root,vector<int>&v){
    if(root==nullptr){return ;}
    dfs(root->left,v);
    v.pb(root->data);
    dfs(root->right,v);
    return ;
}
int minValue(Node* root) {
   
    /*
        inorder       left root right
        preorder      root left right
        postorder     left right root
    */
    vector<int>v;
    dfs(root,v);
    if(v.size()==0){return -1;}
    return v[0];
}
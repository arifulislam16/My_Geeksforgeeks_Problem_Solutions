

/* A binary tree node has data, pointer to left child
   and a pointer to right child  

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

//Function to return a list containing the preorder traversal of the tree.
#define pb push_back
void dfs(Node*root,vector<int>&v){
    if(root==nullptr){return ;}
    v.pb(root->data);
    dfs(root->left,v);
    dfs(root->right,v);
}
vector <int> preorder(Node* root)
{
  // Your code here
  /*
      Inorder    left root right
      preorder   root left right
      postorder  left right root
  */
    vector<int>v;
    dfs(root,v);
    return v;
  
}
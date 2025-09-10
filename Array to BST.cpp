
struct node{
    node *left,*right;
    int data;
};
node *getnode(int data){
    node *tmp=new node();
    tmp->left=tmp->right=nullptr;
    tmp->data=data;
    return tmp;
}
node *bst(node *root,vector<int>&v,int b,int e){
    if(b>e){return nullptr;}
    int mid=b+(e-b)/2;
    root=getnode(v[mid]);
    root->left=bst(root->left,v,b,mid-1);
    root->right=bst(root->right,v,mid+1,e);
    return root;
}
void preorder(node *root,vector<int>&v){
    // inorder left root right;
    // preorder root left right;
    // postorder left right root;
    if(root==nullptr){return ;}
    v.push_back(root->data);
    preorder(root->left,v);
    preorder(root->right,v);
    return ;
}
class Solution {
public:
  
    vector<int> sortedArrayToBST(vector<int>& nums) {
        // Code here
        node *root=nullptr;
        root=bst(root,nums,0,nums.size()-1);
        vector<int>res;
        preorder(root,res);
        return res;
    }
};
/*Structure of the Node of the BST is as
struct Node
{
	int data;
	Node* left, *right;
};
*/

class Solution{
    
    public:
    // Your are required to complete this function
    // function should return root of the modified BST
    void inorder(Node *root,vector<int>&res){
        if(root==nullptr){return;}
        inorder(root->left,res);
        res.push_back(root->data);
        inorder(root->right,res);
        return;
    }
    Node *getnode(int data){
       Node *tmp=new Node(data);
       return tmp;
    }
    Node *dfs(int b,int e,Node *root,vector<int>&res){
        if(b>e){return nullptr;}
        int mid=b+(e-b)/2;
        root=getnode(res[mid]);
        root->left=dfs(b,mid-1,root->left,res);
        root->right=dfs(mid+1,e,root->right,res);
        return root;
    }
    Node* buildBalancedTree(Node* root)
    {
        vector<int>res;
        inorder(root,res);
        root=nullptr;
        root=dfs(0,res.size()-1,root,res);
        return root;
    }
};
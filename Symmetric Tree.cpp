/*
Structure of the node of the tree is as
struct Node {
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};
*/
class Solution{
    public:
    // return true/false denoting whether the tree is Symmetric or not
    bool dfs(Node* r1,Node* r2){
        if(!r1&&!r2){return true;}
        if(!r1||!r2){return false;}
        return (r1->data==r2->data)&&dfs(r1->left,r2->right)&&dfs(r1->right,r2->left);
    }
    bool isSymmetric(struct Node* root)
    {
	    // Code here
	    return dfs(root,root);
    }
};
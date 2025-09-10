/*The Node structure is defined as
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

// return the Kth largest element in the given BST rooted at 'root'
class Solution
{
    public:
    vector<int>res;
    void dfs(Node* root){
        if(root==nullptr){return;}
        dfs(root->right);
        res.push_back(root->data);
        dfs(root->left);
        return;
    }
    int kthLargest(Node *root, int K)
    {
        //Your code here
        dfs(root);
        return res[K-1];
    }
};
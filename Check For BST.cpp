class Solution
{
    public:
    //Function to check whether a Binary Tree is BST or not.
    void dfs(Node*root, vector<int>&res){
        if(root==nullptr){return ;}
        dfs(root->left,res);
        res.push_back(root->data);
        dfs(root->right,res);
        return;
    }
    bool isBST(Node* root) 
    {
        // Your code here
        vector<int>res;
        dfs(root,res);
        for(int i=0;i<res.size()-1;i++){
            if(!(res[i]<res[i+1])){return false;}
        }
        return true;
    }
};


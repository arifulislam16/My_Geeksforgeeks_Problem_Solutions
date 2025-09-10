/*
Structure of the node of the binary tree is
struct Node
{
	int data;
	struct Node *left;
	struct Node *right;
};
*/
class Solution{
  public:
    // function should return level of the target node
    int res=0;
    void dfs(Node *root,int tar,int level){
        if(root==nullptr){return ;}
        if(root->data==tar){res= level;return ;}
        dfs(root->left,tar,level+1);
        dfs(root->right,tar,level+1);
        if(res!=0){return;}
        return;
    }
    int getLevel(struct Node *node, int target)
    
    {
    	//code here
    	dfs(node,target,1);
    	return res;
    }
};
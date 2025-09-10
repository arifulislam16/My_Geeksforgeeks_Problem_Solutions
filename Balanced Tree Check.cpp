

//User function Template for Java


/* A binary tree node class
class Node
{
	int data;
	Node left,right;
	
	Node(int d)
	{
		data = d;
		left = right = null;		
	}
} */

class Tree
{
    int abs(int a){
        if(a<=0){return -a;}
        return a;
    }
    int max(int a,int b){
        if(a>b){return a;}
        return b;
    }
    //Function to check whether a binary tree is balanced or not.
    boolean ok=true;
    int  dfs(Node root){
        if(root==null){return 0;}
        int lh=dfs(root.left);
        int rh=dfs(root.right);
        if(abs(lh-rh)>1){ok=false;}
        return max(lh,rh)+1;
    }
    boolean isBalanced(Node root)
    {
	// Your code here
	  int dis= dfs(root);
	  return ok;
    }
}
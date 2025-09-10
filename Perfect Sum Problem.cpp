

//User function Template for Java

/* A Binary Tree node
class Node
{
    int data;
    Node left, right;

    Node(int item)
    {
        data = item;
        left = right = null;
    }
}*/
class Tree
{
    //Function to return list containing elements of left view of binary tree.
    ArrayList<Integer>arr=new ArrayList<Integer>();
    int mx=-1;
    void dfs(Node root,int d){
        if(root==null){return;}
        if(d>mx){mx=d;arr.add(root.data);}
        dfs(root.left,d+1);
        dfs(root.right,d+1);
        return;
    }
    ArrayList<Integer> leftView(Node root)
    {
      dfs(root,0);
      return arr;
    }
}
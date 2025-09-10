

// User function Template for Java

/*class Node {
    int data;
    Node left;
    Node right;
    Node(int data) {
        this.data = data;
        left = null;
        right = null;
    }
}*/

class Solution {
    // Function to return the diameter of a Binary Tree.
    int nax=0;
     boolean isleaf(Node root){
        if(root.left==null&&root.right==null){return true;}
        return false;
    }
    int max(int a,int b){
        if(a>b){return a;}
        return b;
    }
   int dfs(Node root){
        if(root==null){return 0;}
        if(isleaf(root)){return 1;}
        int lh=dfs(root.left);
        int rh=dfs(root.right);
        nax=max(nax,lh+rh+1);
        return max(lh,rh)+1;
    }
    int diameter(Node root) {
        dfs(root);
        return nax;
        // Your code here
    }
}
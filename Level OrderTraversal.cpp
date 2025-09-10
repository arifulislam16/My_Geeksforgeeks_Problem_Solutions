/* A binary tree Node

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


class Solution
{
    public:
    #define pb push_back
    //Function to return the level order traversal of a tree.
    vector<int> levelOrder(Node* node)
    {
      queue<Node*>q;
      q.push(node);
        vector<int>v;
    while(q.size()){
        int sz=q.size();
        while(sz--){
           Node*tmp=q.front();q.pop();
           v.pb(tmp->data);
           if(tmp->left){q.push(tmp->left);}
           if(tmp->right){q.push(tmp->right);}
            
        }
    }
    return v;
      
    }
};
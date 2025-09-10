/* A binary tree node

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
    //Function to check if S is a subtree of tree T.
    bool same(Node*t,Node*s){
        if(t==nullptr&&s==nullptr){return true;}
        if(t==nullptr||s==nullptr){return false;}
        if(t->data==s->data){
            return same(t->left,s->left)&&same(t->right,s->right);
        }
        return false;
    }
    bool getfind(Node*t,Node*s){
        if(t==nullptr){
            if(s==nullptr){return true;}
            return false;
        }
        if(same(t,s)|| getfind(t->left,s) || getfind(t->right,s)){return true;}
        return false;
    }
    bool isSubTree(Node* T, Node* S) 
    {
        if(T==nullptr&&S==nullptr){return true;}
        if(T==nullptr|| S==nullptr){false;}
        return getfind(T,S);
        
    }
};
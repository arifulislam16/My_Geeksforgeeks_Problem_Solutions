//User function Template for C++
/*Structure of the node of the binary tree is as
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
    //Function to store the zig zag order traversal of tree in a list.
    #define pb push_back
    vector <int> zigZagTraversal(Node* root)
    {   vector<int>res;
    	queue<Node*>q;
    	q.push(root);
    	int t=1;
    	if(root==nullptr){return res;}
    	while(q.size()){
    	    vector<int>tmp;
    	    int sz=q.size();
    	    while(sz--){
    	        Node*tn=q.front();q.pop();
    	        tmp.pb(tn->data);
    	        if(tn->left){q.push(tn->left);}
    	        if(tn->right){q.push(tn->right);}
    	    }
    	    if(t%2==0){
    	        for(int i=tmp.size()-1;i>=0;i--){res.pb(tmp[i]);}
    	        
    	    }
    	    else{for(int i=0;i<tmp.size();i++){res.pb(tmp[i]);}}
    	    t+=1;
    	    tmp.clear();
    	}
    	return res;
    }
};
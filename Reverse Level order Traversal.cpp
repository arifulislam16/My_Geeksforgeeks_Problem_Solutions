

/*   
struct Node
{
    int data;
    Node* left;
    Node* right;
}; */
vector<int> reverseLevelOrder(Node *root)
{
    queue<Node*>q;
    q.push(root);
    vector<int>res;
    while(q.size()){
        int sz=q.size();
        while(sz--){
            Node* cur=q.front();q.pop();
            res.emplace_back(cur->data);
            if(cur->right){q.push(cur->right);}
            if(cur->left){q.push(cur->left);}
        }
    }
    reverse(res.begin(),res.end());
    return res;
}
class Solution {
  public:
    // Function to return Breadth First Traversal of given graph.
    void bfs(int u,vector<int>g[],vector<int>& res,bool visit[]){
        visit[u]=true;
        queue<int>q;
        q.push(u);
        while(q.size()){
            while(q.size()){
                int cur=q.front();
                q.pop();
                res.emplace_back(cur);
                for(int v:g[cur]){
                    if(!visit[v]){
                        q.push(v);
                        visit[v]=true;
                    }
                }
            }
        }
        return ;
    }
    vector<int> bfsOfGraph(int V, vector<int> adj[]) {
        // Code here
        bool visit[10001];
        memset(visit,false,sizeof(visit));
        vector<int>res;
        bfs(0,adj,res,visit);
        return res;
    }
};
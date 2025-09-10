class Solution {
  public:
    // Function to detect cycle in an undirected graph.
    bool dfs(int u,int p,vector<int>g[],int par[],int color[]){
        color[u]=1;
        par[u]=p;
        for(int v:g[u]){
            if(color[v]==0){
                if(dfs(v,u,g,par,color)){return true;}
            }
            else if(color[v]==1&&v!=par[u]){return true;}
        }
        return false;
    }
    bool isCycle(int V, vector<int> adj[]) {
        int node=V;
        int color[node+1];
        for(int i=0;i<=node;i++){color[i]=0;}
        int par[node+1];for(int i=0;i<=node;i++){par[i]=-1;}
        for(int i=0;i<node;i++){
            if(color[i]==0){
                if(dfs(i,-1,adj,par,color)){return true;}
            }
        }
        return false;
    }
};
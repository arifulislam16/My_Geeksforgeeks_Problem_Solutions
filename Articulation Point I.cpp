// { Driver Code Starts
//Initial Template for C++

#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
//User function Template for C++

class Solution {
  public:
  #define pb push_back
  void dfs(int u,vector<int>g[],int child[],int dis[],int low[],
  int par[],bool visit[],bool ap[],int k){
      visit[u]=true;dis[u]=low[u]=k++;
      for(auto &v:g[u]){
          if(!visit[v]){
              child[u]+=1;par[v]=u;
              dfs(v,g,child,dis,low,par,visit,ap,k);
              low[u]=min(low[u],low[v]);
              if(child[u]>1&&par[u]==-1){ap[u]=true;}
              if(par[u]!=-1&&low[v]>=dis[u]){ap[u]=true;}
          }
          else if(v!=par[u]){
              low[u]=min(low[u],dis[v]);
          }
      }
  }
    vector<int> articulationPoints(int V, vector<int>adj[]) {
    int n=V;int child[n+1],dis[n+1],low[n+1],par[n+1];
    bool visit[n+1],ap[n+1];for(int i=0;i<n;i++){
        visit[i]=ap[i]=false;child[i]=0;
    }int k=0;
    for(int i=0;i<n;i++){
        if(!visit[i]){
            par[i]=-1;
            dfs(i,adj,child,dis,low,par,visit,ap,k);
        }
    }
    vector<int>res;for(int i=0;i<n;i++){if(ap[i]){res.pb(i);}}
    if(res.size()==0){
     res.pb(-1);return res;    
    }
    return res;
    }
};

// { Driver Code Starts.

int main(){
	int tc;
	cin >> tc;
	while(tc--){
		int V, E;
		cin >> V >> E;
		vector<int>adj[V];
		for(int i = 0; i < E; i++){
			int u, v;
			cin >> u >> v;
			adj[u].push_back(v);
			adj[v].push_back(u);
		}
		Solution obj;
		vector<int> ans = obj.articulationPoints(V, adj);
		for(auto i: ans)cout << i << " ";
		cout << "\n";
	}
	return 0;
}  // } Driver Code Ends
// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends


class Solution 
{
    public:
    void dfs(int u,int tar,vector<int>g[],int n,bool visit[],int &ans){
        if(u==tar){
         ans+=1;return;
        } 
        visit[u]=true;
        for(auto &v:g[u]){
            if(!visit[v]){
                dfs(v,tar,g,n,visit,ans);
            }
        }
        visit[u]=false;
    }
    //Function to count paths between two vertices in a directed graph.
	int countPaths(int V, vector<int> adj[], int source, int destination)
	{   
              
	   int ans=0;bool visit[V+1];memset(visit,false,sizeof(visit));
        dfs(source,destination,adj,V,visit,ans);
        return ans;
	}
};

// { Driver Code Starts.
int main(){
	int tc;
	cin >> tc;
	while(tc--){
		int V, E;
    	cin >> V >> E;
    	vector<int> adj[V];
    	for(int i = 0; i < E; i++)
    	{
    		int u, v;
    		cin >> u >> v;
    		adj[u].push_back(v);
    		// adj[v].push_back(u);
    	}
    	int source, destination;
    	cin >> source >> destination;
        Solution obj;
        cout<<obj.countPaths(V, adj,source,destination)<<endl;
	}
	return 0;
}  // } Driver Code Ends
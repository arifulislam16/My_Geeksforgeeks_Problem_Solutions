// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends


class Solution
{
    public:
    bool dfs(int u,vector<int>g[],bool visit [],int par[],
    int part[],int k,bool path[]){
        visit[u]=true;path[u]=true;
        for(auto &v:g[u]){
            if(!visit[v]){par[v]=u;part[v]=part[u];
                if(dfs(v,g,visit,par,part,k,path)){return true;}
            }
            else if(path[v]){return true;}
        }
        path[u]=false;
        return false;
    }
	//Function to detect cycle in a directed graph.
	bool isCyclic(int V, vector<int> adj[]) 
	{
	   	int n=V;bool visit[n+1];int par[n+1];
	   	memset(visit,false,sizeof(visit));
	   	int part[n+1];int k=0;bool path[n+1];
	   	memset(path,false,sizeof(path));
	   	for(int i=0;i<n;i++){
	   	    if(!visit[i]){
	   	        par[i]=-1;
	   	        part[i]=k++;
	   	        if(dfs(i,adj,visit,par,part,k,path)){return true;}
	   	    }
	   	}
	   	return false;
	}
};

// { Driver Code Starts.


int main()
{
    
    int t;
    cin >> t;
    while(t--)
    {
    	int V, E;
    	cin >> V >> E;

    	vector<int> adj[V];

    	for(int i = 0; i < E; i++)
    	{
    		int u, v;
    		cin >> u >> v;
    		adj[u].push_back(v);
    	}

    	Solution obj;
    	cout << obj.isCyclic(V, adj) << "\n";
    }

    return 0;
}

  // } Driver Code Ends
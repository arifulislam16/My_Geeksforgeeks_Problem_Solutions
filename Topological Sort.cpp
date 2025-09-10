class Solution
{
	public:
	//Function to return list containing vertices in Topological order. 
	vector<int> topoSort(int V, vector<int> adj[]) 
	{
	    // code here
	    vector<int>res;
	    int ind[V+1]={0};
	    for(int i=0;i<V;i++){
	        for(int j=0;j<adj[i].size();j++){
	            ind[adj[i][j]]++;
	        }
	    }
	    queue<int>q;for(int i=0;i<V;i++){if(ind[i]==0){q.push(i);}}
	    while(q.size()){
	        int cur=q.front();q.pop();
	        res.push_back(cur);
	        for(int v:adj[cur]){
	            ind[v]--;
	            if(ind[v]==0){q.push(v);}
	        }
	    }
	    return res;
	}
};
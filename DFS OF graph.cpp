// { Driver Code Starts
// Initial Template for C++
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++
class Solution {
  public:class Solution {
  public:
    // Function to return a list containing the DFS traversal of the graph.
    void dfs(int u,bool visit[],vector<int>g[],vector<int>& res){
        visit[u]=true;
        res.emplace_back(u);
        for(int v:g[u]){
            if(!visit[v]){
                dfs(v,visit,g,res);
            }
        }
        return ;
    }
    vector<int> dfsOfGraph(int V, vector<int> adj[]) {
        // Code here
        bool visit[V+1];
        memset(visit,false,sizeof(visit));
        vector<int>res;
        dfs(0,visit,adj,res);
        return res;
    }
};
  typedef long long ll;
  const int mod=1e9+7;
    long long int nthFibonacci(long long int n){
        ll dp[n+1];dp[0]=0,dp[1]=1;
        for(ll i=2;i<=n;i++){
            dp[i]=(dp[i-1]%mod+dp[i-2]%mod)%mod;
        }
        return dp[n];
    }
};

// { Driver Code Starts.
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long int n;
        cin >> n;
        Solution ob;
        cout << ob.nthFibonacci(n) << endl;
    }
    return 0;
}
  // } Driver Code Ends
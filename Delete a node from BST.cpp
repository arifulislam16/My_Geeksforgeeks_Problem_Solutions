// { Driver Code Starts
// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++
int dp[51][51];
class Solution{
public:
int cnt(int i,int j,int n,int m,vector<vector<int>>&a){
    if(i<0||i>=n||j<0||j>=m){return 0;}
    else if(dp[i][j]!=-1){return dp[i][j];}
    int l1=0,l2=0,l3=0;
    l1=cnt(i-1,j+1,n,m,a)+a[i][j];
    l2=cnt(i,j+1,n,m,a)+a[i][j];
    l3=cnt(i+1,j+1,n,m,a)+a[i][j];
    return dp[i][j]=max(l1,max(l2,l3));
}
    int maxGold(int n, int m, vector<vector<int>> M)
    {  memset(dp,-1,sizeof(dp));
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,cnt(i,0,n,m,M));
        }
        return ans;
        
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        vector<vector<int>> M(n, vector<int>(m, 0));
        for(int i = 0;i < n;i++){
            for(int j = 0;j < m;j++)
                cin>>M[i][j];
        }
        
        Solution ob;
        cout<<ob.maxGold(n, m, M)<<"\n";
    }
    return 0;
}  // } Driver Code Ends
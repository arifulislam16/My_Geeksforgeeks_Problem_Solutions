// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution{
    public:
    // int dp[1001][1001][2];
    // int cnt(int i,int j,int n,int m,string &s1,string &s2,int t){
    //     if(i==n||j==m){return 0;}
    //     else if(dp[i][j][t]!=-1){return dp[i][j][t];}
    //     else if(t==1){
    //         if(s1[i]==s2[j]){
    //          return    dp[i][j][1]=cnt(i+1,j+1,n,m,s1,s2,1)+1;
    //         }
    //         else{
    //         return     dp[i][j][0]=max(dp[i][j][0],0);
    //         }
    //     }
    //     else{
    //         if(s1[i]==s2[j]){
    //         int l1=cnt(i+1,j+1,n,m,s1,s2,1);
    //         int l2=cnt(i+1,j,n,m,s1,s2,0);
    //         int l3=cnt(i,j+1,n,m,s1,s2,0);
    //         return dp[i][j][t]=max(l1,max(l2,l3));
    //         }
    //         else{
    //         int l2=cnt(i+1,j,n,m,s1,s2,0);
    //         int l3=cnt(i,j+1,n,m,s1,s2,0);
    //         return dp[i][j][t]=max(l2,l3);
    //         }
    //     }
    // }
    int longestCommonSubstr (string S1, string S2, int n, int m)
    {
        int dp[n+1][m+1];
        for(int i=0;i<=n;i++){
            for(int j=0;j<=m;j++){
                if(i==0||j==0){dp[i][j]=0;}
                else if(S1[i-1]==S2[j-1]){
                    dp[i][j]=dp[i-1][j-1]+1;
                }
                else{dp[i][j]=0;}
            }
        }
        int l=-1;for(int i=0;i<=n;i++){
            for(int j=0;j<=m;j++){l=max(l,dp[i][j]);}
        }return l;
    }
};

// { Driver Code Starts.

int main()
{
    int t; cin >> t;
    while (t--)
    {
        int n, m; cin >> n >> m;
        string s1, s2;
        cin >> s1 >> s2;
        Solution ob;

        cout << ob.longestCommonSubstr (s1, s2, n, m) << endl;
    }
}
// Contributed By: Pranay Bansal
  // } Driver Code Ends
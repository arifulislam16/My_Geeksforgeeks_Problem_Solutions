// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

int longestPalinSubseq (string A);
int32_t main()
{
    int t; cin >> t;
    while (t--)
    {
        string s; cin >> s;
        cout << longestPalinSubseq (s) << endl;
    }
}
// Contributed By: Pranay Bansal
// } Driver Code Ends


//User function Template for C++
int cnt(int i,int j,string &s1,string &s2,int n,vector<vector<int>>&dp){
    if(i==n||j==n){return 0;}
    else if(dp[i][j]!=-1){return dp[i][j];}
    else if(s1[i]==s2[j]){
        return dp[i][j]=cnt(i+1,j+1,s1,s2,n,dp)+1;
    }
    return dp[i][j]=max(cnt(i+1,j,s1,s2,n,dp),cnt(i,j+1,s1,s2,n,dp));
}
int longestPalinSubseq (string S)
{
    int n=S.length();
    vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
    string s=S;reverse(s.begin(),s.end());
    return cnt(0,0,S,s,n,dp);
}
// { Driver Code Starts
// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++

class Solution{
public:
int cnt(int i,int j,string &s,vector<vector<int>>&dp){
    if(i==j||i>j){return 0;}
    else if(dp[i][j]!=-1){return dp[i][j];}
    else if(s[i]==s[j]){
        return dp[i][j]=cnt(i+1,j-1,s,dp);
        
    }
    else{
return dp[i][j]=min(cnt(i+1,j,s,dp),cnt(i,j-1,s,dp))+1;
    }
}
    int kPalindrome(string str, int n, int k)
    {
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return cnt(0,n-1,str,dp)<=k;
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        string str;
        cin>>str;
        
        Solution ob;
        cout<<ob.kPalindrome(str, n, k)<<endl;
    }
    return 0;
}  // } Driver Code Ends
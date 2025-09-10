// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution {
  public:
   
    int cnt(int i,int j,int n,int m,string &s1,string &s2,int dp[][101]){
        if(i==n){return m-j;}
        else if(j==m){return n-i;}
        else if(dp[i][j]!=-1){return dp[i][j];}
        else if(s1[i]==s2[j]){
            return dp[i][j]=cnt(i+1,j+1,n,m,s1,s2,dp);
        }
        else{
            int r1=cnt(i+1,j,n,m,s1,s2,dp);
            int r2=cnt(i,j+1,n,m,s1,s2,dp);
            int r3=cnt(i+1,j+1,n,m,s1,s2,dp);
            return dp[i][j]=min(r1,min(r2,r3))+1;
        }
    }
    int editDistance(string s, string t) {
        int dp[101][101];
        memset(dp,-1,sizeof(dp));
        return cnt(0,0,s.length(),t.length(),s,t,dp);
    }
};

// { Driver Code Starts.
int main() {
    int T;
    cin >> T;
    while (T--) {
        string s, t;
        cin >> s >> t;
        Solution ob;
        int ans = ob.editDistance(s, t);
        cout << ans << "\n";
    }
    return 0;
}
  // } Driver Code Ends
// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;


 // } Driver Code Ends


class Solution{
  public:
  int dp[1001][1001];
  int cnt(int i,int j,string &s1,string &s2,int n){
      if(i==n||j==n){return 0;}
      else if(dp[i][j]!=-1){return dp[i][j];}
      else if(s1[i]==s2[j]){
          return dp[i][j]=cnt(i+1,j+1,s1,s2,n)+1;
      }
      else{
    return dp[i][j]=max(cnt(i+1,j,s1,s2,n),cnt(i,j+1,s1,s2,n));
      }
  }
    int minimumNumberOfDeletions(string S) { 
        string s=S;reverse(s.begin(),s.end());
        int n=s.length();memset(dp,-1,sizeof(dp));
        return n-cnt(0,0,S,s,n);
    } 
};

// { Driver Code Starts.
int main(){
    int t;
    cin >> t;
    while(t--){
        string S;
        cin >> S;
        Solution obj;
        cout << obj.minimumNumberOfDeletions(S) << endl;
    }
return 0;
}  // } Driver Code Ends
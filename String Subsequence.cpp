// { Driver Code Starts
// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++
int dp[501][501];
int cnt(int i,int j,string &s1,string &s2){
    if(i==s1.length()&&j==s2.length()){return 1;}
    if(i==s1.length()){return 0;}
    if(j==s2.length()){return 1;}
    if(dp[i][j]!=-1){return dp[i][j];}
    else if(s1[i]==s2[j]){
        return dp[i][j]=cnt(i+1,j+1,s1,s2)+cnt(i+1,j,s1,s2);
    }
    else{
        return dp[i][j]=cnt(i+1,j,s1,s2);
    }
}
class Solution{
public:
    int countWays(string S1, string S2){
        // code here
        memset(dp,-1,sizeof(dp));
        return cnt(0,0,S1,S2);
    }
};

// { Driver Code Starts.
int main(){
    int t;
    cin>>t;
    while(t--){
        string S1, S2;
        cin>>S1;
        cin>>S2;
        
        Solution ob;
        cout<<ob.countWays(S1, S2)<<endl;
    }
    return 0;
}  // } Driver Code Ends
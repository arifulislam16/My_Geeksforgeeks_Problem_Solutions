// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;
 

 // } Driver Code Ends
/*You are required to complete this method*/
#define mod 1000000007
int cnt(int i,int j,string &s,string &t,int n,int m,int dp[][101]){
    if(i==n){
        if(j==m){return 1;}
        return 0;
    }
    else if(j==m){return 1;}
    else if(dp[i][j]!=-1){dp[i][j]%mod;}
    else if(s[i]==t[j]){
        return dp[i][j]=(cnt(i+1,j+1,s,t,n,m,dp)%mod+cnt(i+1,j,s,t,n,m,dp)%mod)%mod;
    }
    else{
        return dp[i][j]=cnt(i+1,j,s,t,n,m,dp)%mod;
    }
}
class Solution
{
    public:
    int subsequenceCount(string S, string T)
    {
        int n=S.length(),m=T.length();
        int dp[n][101];memset(dp,-1,sizeof(dp));
        return cnt(0,0,S,T,n,m,dp)%mod;
    }
};
 


// { Driver Code Starts. 

//  Driver code to check above method
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		string s;
		string tt;
		cin>>s;
		cin>>tt;
		
		Solution ob;
		cout<<ob.subsequenceCount(s,tt)<<endl;
		
		
	}
  
}  // } Driver Code Ends
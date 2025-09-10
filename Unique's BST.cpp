// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;


 // } Driver Code Ends

typedef long long ll;
const ll mod=1e9+7;
int cnt(int n,int dp[]){
    if(n==0||n==1){return 1;}
    else if(dp[n]!=-1){return dp[n];}
    else{
        ll ans=0;
        for(ll i=1;i<=n;i++){
            ans=(ans%mod+(cnt(i-1,dp)%mod*cnt(n-i,dp)%mod)%mod)%mod;
        }
        return dp[n]=ans%mod;
    }
}
class Solution
{
    public:
    //Function to return the total number of possible unique BST. 
    int numTrees(int N) 
    {  int dp[N+1];memset(dp,-1,sizeof(dp));
        
        return cnt(N,dp)%mod;
    }
};

// { Driver Code Starts.
#define mod (int)(1e9+7)
int main(){
    
    //taking total testcases
    int t;
    cin>>t;
    while(t--){
        
        //taking total number of elements
        int n;
        cin>>n;
        Solution ob;
        //calling function numTrees()
        cout<<ob.numTrees(n)<<"\n";
    }
}	  // } Driver Code Ends
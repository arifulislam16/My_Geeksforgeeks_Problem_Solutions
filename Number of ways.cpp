// { Driver Code Starts
// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++

class Solution{
public:
typedef long long ll;
const int mod=1e9+7;
ll cnt(int n,ll dp[]){
    if(n==0){return 1;}
    else if(n<0){return 0;}
    else if(dp[n]!=-1){return dp[n];}
    else{
        return dp[n]=cnt(n-1,dp)+cnt(n-4,dp);
    }
}
    ll arrangeTiles(int N){
        ll dp[N+1];memset(dp,-1,sizeof(dp));
        return cnt(N,dp);
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        int N;
        cin>>N;
        
        Solution ob;
        cout<<ob.arrangeTiles(N)<<"\n";
    }
    return 0;
}  // } Driver Code Ends
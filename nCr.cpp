// { Driver Code Starts
// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++
const int mod =1e9+7;
class Solution{
public:
    int nCr(int n, int r){
        int dp[n+1][r+1];
        for(int i=0;i<=n;i++){
            for(int j=0;j<=r&&j<=i;j++){
                if(i==j||j==0){dp[i][j]=1;}
                else{
                    dp[i][j]=(dp[i-1][j]%mod+dp[i-1][j-1]%mod)%mod;
                }
            }
        }
        if(n<r){return 0;}
        return dp[n][r]%mod;
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        int n, r;
        cin>>n>>r;
        
        Solution ob;
        cout<<ob.nCr(n, r)<<endl;
    }
    return 0;
}  // } Driver Code Ends
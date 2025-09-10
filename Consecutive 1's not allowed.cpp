// { Driver Code Starts
#include <bits/stdc++.h>

using namespace std;
#define ll long long

 // } Driver Code Ends
//User function template for C++
class Solution{
public:
const int mod=1e9+7;
    ll cnt(int i,int pre,int n,int dp[][2]){
        if(i==n){return 1;}
        else if(dp[i][pre]!=-1){return dp[i][pre];}
        if(pre==0){
            return dp[i][pre]=(cnt(i+1,0,n,dp)%mod+cnt(i+1,1,n,dp)%mod)%mod;
            
        }
        else{
            return dp[i][pre]=cnt(i+1,0,n,dp)%mod;
        }
    }
	ll countStrings(int n) {
	int dp[n][2];memset(dp,-1,sizeof(dp));
	return cnt(0,0,n,dp)%mod;
	}
};

// { Driver Code Starts.

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        Solution ob;
        auto ans = ob.countStrings(n);
        cout << ans << "\n";
    }
    return 0;
}  // } Driver Code Ends
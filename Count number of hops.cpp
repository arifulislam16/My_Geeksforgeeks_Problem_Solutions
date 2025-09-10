// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends

typedef long long ll;
const int mod=1e9+7;
ll dp[100001];
ll cnt(int n){
    if(n<0){return 0;}
    if(n==0){return 1;}
    else if(dp[n]!=-1){return dp[n];}
    else{
        return dp[n]=(cnt(n-1)%mod+cnt(n-2)%mod+cnt(n-3)%mod)%mod;
    }
}
class Solution
{
    public:
    //Function to count the number of ways in which frog can reach the top.
    long long countWays(int n)
    {
        memset(dp,-1,sizeof(dp));
        return cnt(n)%mod;
        
    }
};


// { Driver Code Starts.
int main()
{
    //taking testcases
	int t;
	cin >> t;
	
	while(t--)
	{
	    //taking number of steps in stair
		int n;
		cin>>n;
		Solution ob;
		//calling function countWays()
		cout << ob.countWays(n) << endl;
	}
    
    return 0;
    
}
  // } Driver Code Ends
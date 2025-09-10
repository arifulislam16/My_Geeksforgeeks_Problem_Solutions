// { Driver Code Starts

// Driver Code
#include<bits/stdc++.h>
#define ll long long int
using namespace std;

 // } Driver Code Ends


long long int count(long long int n)
{  long long dp[10001];memset(dp,0,sizeof(dp));
    dp[0]=1;
    for(long long i=3;i<=n;i++){dp[i]+=dp[i-3];}
    for(long long i=5;i<=n;i++){dp[i]+=dp[i-5];}
    for(long long i=10;i<=n;i++){dp[i]+=dp[i-10];}
    return dp[n];
}

// { Driver Code Starts.



int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		ll n;
		cin>>n;
		cout<<count(n)<<endl;
	}
	return 0;
}  // } Driver Code Ends
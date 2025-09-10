// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution {
	public:
	const int mod=1e9+7;
	int cnt(int i,string &s,int dp[],int n){
	    if(i==n){return 1;}
	    else if(i>n){return 0;}
	    else if(dp[i]!=-1){return dp[i];}
	    if(s[i]=='0'){return 0;}
	    int one=cnt(i+1,s,dp,n)%mod;
	    int two=0;
	    if(i+1<n){
	        string tmp="";tmp+=s[i];tmp+=s[i+1];
	        if(stoi(tmp)<=26&&tmp[0]!='0'){two=cnt(i+2,s,dp,n)%mod;}
	    }
	    return dp[i]=(one+two)%mod;
	}
		int CountWays(string str){
		    int n=str.length();int dp[n];
		    memset(dp,-1,sizeof(dp));
		    return cnt(0,str,dp,n)%mod;
		}

};

// { Driver Code Starts.
int main(){
	int tc;
	cin >> tc;
	while(tc--){
		string str;
		cin >> str;
		Solution obj;
		int ans = obj.CountWays(str);
		cout << ans << "\n";
	}
	return 0;
}  // } Driver Code Ends
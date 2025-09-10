// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution{
		
    int cnt(int i,int j,string &s1,string &s2,vector<vector<int>>&dp){
        if(i==0){return j;}
        else if(j==0){return i;}
        else if(dp[i][j]!=-1){return dp[i][j];}
        else if(s1[i-1]==s2[j-1]){return dp[i][j]=cnt(i-1,j-1,s1,s2,dp);}
        else{
    int a=cnt(i-1,j,s1,s2,dp)+1,b=cnt(i,j-1,s1,s2,dp)+1;
    return dp[i][j]=min(a,b);
        }
    }
	public:
	int minOperations(string str1, string str2) 
	{ 
	    int n=str1.length(),m=str2.length();
	    vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
	    return cnt(n,m,str1,str2,dp);
	} 
};

// { Driver Code Starts.
int main() 
{
   	
   
   	int t;
    cin >> t;
    while (t--)
    {
        string s1, s2;
        cin >> s1 >> s2;

	    Solution ob;
	    cout << ob.minOperations(s1, s2) << "\n";
	     
    }
    return 0;
}

  // } Driver Code Ends
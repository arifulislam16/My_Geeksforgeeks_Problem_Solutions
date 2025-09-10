// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution{

  public:
  int cnt(int i,int s1,int s2,int arr[],int n,vector<vector<int>>&dp){
      if(i==n){return abs(s1-s2);}
      else if(dp[i][s1]!=-1){return dp[i][s1];}
      else {
          int a=cnt(i+1,s1+arr[i],s2,arr,n,dp);
          int b=cnt(i+1,s1,s2+arr[i],arr,n,dp);
          return dp[i][s1]=min(a,b);
      }
  }
	int minDifference(int arr[], int n)  { 
	    int sum=0;for(int i=0;i<n;i++){sum+=arr[i];}
	    vector<vector<int>>dp(n+1,vector<int>(sum+1,-1));
	    return cnt(0,0,0,arr,n,dp);
	} 
};


// { Driver Code Starts.
int main() 
{
   
   
   	int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        int a[n];
        for(int i = 0; i < n; i++)
        	cin >> a[i];

       

	    Solution ob;
	    cout << ob.minDifference(a, n) << "\n";
	     
    }
    return 0;
}  // } Driver Code Ends
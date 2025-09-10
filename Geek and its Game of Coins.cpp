// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution{
    int dp[1000001];
    int cnt(int n,int x,int y,int s){
        if(n==0){return 0;}
        else if(n<0){return INT_MIN;}
        else if(dp[n]!=-1){return dp[n];}
        int a=cnt(n-x,x,y,s)+1;
        int b=cnt(n-y,x,y,s)+1;
        int c=cnt(n-1,x,y,s)+1;
        if(a%2==1||b%2==1||c%2==1){return dp[n]=1;}
        return dp[n]=0;
    }
        
	public:
	int findWinner(int N, int X, int Y)
	{
		memset(dp,-1,sizeof(dp));
		int res=cnt(N,X,Y,0);
		if(res>0){return 1;}
		return 0;
	}

};
	

// { Driver Code Starts.
int main() 
{
   
   
   	int t;
    cin >> t;
    while (t--)
    {
       	int n, x, y;
       	cin >> n >> x >> y;

       

        Solution ob;
        cout << ob.findWinner(n, x, y);
	    cout << "\n";
	     
    }
    return 0;
}  // } Driver Code Ends
// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;



 // } Driver Code Ends


int dp[10001];
int cnt(int n,int x,int y,int z){
   dp[0]=0;
   for(int i=1;i<=n;i++){
       dp[i]=-1;
       if(i-x>=0){dp[i]=max(dp[i],dp[i-x]);}
       if(i-y>=0){dp[i]=max(dp[i],dp[i-y]);}
       if(i-z>=0){dp[i]=max(dp[i],dp[i-z]);}
       if(dp[i]!=-1){dp[i]++;}
   }
   return dp[n];
}
class Solution
{
    public:
    //Function to find the maximum number of cuts.
    int maximizeTheCuts(int n, int x, int y, int z)
    {memset(dp,-1,sizeof(dp));
    return max(cnt(n,x,y,z),0);
        
    }
};

// { Driver Code Starts.
int main() {
    
    //taking testcases
    int t;
    cin >> t;
    while(t--)
    {
        //taking length of line segment
        int n;
        cin >> n;
        
        //taking types of segments
        int x,y,z;
        cin>>x>>y>>z;
        Solution obj;
        //calling function maximizeTheCuts()
        cout<<obj.maximizeTheCuts(n,x,y,z)<<endl;

    }

	return 0;
}  // } Driver Code Ends
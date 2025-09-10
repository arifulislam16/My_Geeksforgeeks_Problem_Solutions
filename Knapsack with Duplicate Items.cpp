// { Driver Code Starts
// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++
int dp[1001][1001];
class Solution{
public:
int cnt(int i,int j,int n,int w,int val[],int wt[]){
    if(i==n){return 0;}
    else if(dp[i][j]!=-1){return dp[i][j];}
    else if(j+wt[i]<=w){
    int a1=cnt(i,j+wt[i],n,w,val,wt)+val[i];
    int a2=cnt(i+1,j+wt[i],n,w,val,wt)+val[i];
    int a3=cnt(i+1,j,n,w,val,wt);
    return dp[i][j]=max(a1,max(a2,a3));
    }
    return dp[i][j]=cnt(i+1,j,n,w,val,wt);
}
    int knapSack(int N, int W, int val[], int wt[])
    {   memset(dp,-1,sizeof(dp));
        return cnt(0,0,N,W,val,wt);
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        int N, W;
        cin>>N>>W;
        int val[N], wt[N];
        for(int i = 0;i < N;i++)
            cin>>val[i];
        for(int i = 0;i < N;i++)
            cin>>wt[i];
        
        Solution ob;
        cout<<ob.knapSack(N, W, val, wt)<<endl;
    }
    return 0;
}  // } Driver Code Ends
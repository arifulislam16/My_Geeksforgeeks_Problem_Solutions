// { Driver Code Starts
// Initial Template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++

int dp[2001][50001];
int cnt(int i,int j,int n,int arr[],int t){
    if(j==t){return true;}
    else if(i==n){return false;}
    else if(dp[i][j]!=-1){return dp[i][j];}
    else if(j+arr[i]<=t){
        return dp[i][j]=(cnt(i+1,j+arr[i],n,arr,t)||cnt(i+1,j,n,arr,t));
    }
    else{
    return dp[i][j]=cnt(i+1,j,n,arr,t);
    }
}
class Solution{
public:
    int equalPartition(int N, int arr[])
    {
        int sum=0;for(int i=0;i<N;i++){sum+=arr[i];}
        if(sum&1){return false;}
        else {
            memset(dp,-1,sizeof(dp));
            return cnt(0,0,N,arr,sum/2);
        }
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        int N;
        cin>>N;
        int arr[N];
        for(int i = 0;i < N;i++)
            cin>>arr[i];
        
        Solution ob;
        if(ob.equalPartition(N, arr))
            cout<<"YES\n";
        else
            cout<<"NO\n";
    }
    return 0;
}  // } Driver Code Ends
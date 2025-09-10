// { Driver Code Starts
// Initial template for C++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++

class Solution {
    int dp[501][201][2];
  public:
  int cnt(int i,int j,int k,int K,int n,int arr[]){
      if(i==n||j==K){return 0;}
      else if(dp[i][j][k]!=-1){return dp[i][j][k];}
      else if(k==0){
    int a=(0-arr[i])+cnt(i+1,j,1,K,n,arr);
    int b=cnt(i+1,j,k,K,n,arr);return dp[i][j][k]=max(a,b);
      }
      else{
         int a=arr[i]+cnt(i+1,j+1,0,K,n,arr);
         int b=cnt(i+1,j,k,K,n,arr);return dp[i][j][k]=max(a,b);
      }
  }
    int maxProfit(int K, int N, int A[]) {
       memset(dp,-1,sizeof(dp));
       return cnt(0,0,0,K,N,A);
    }
};

// { Driver Code Starts.
int main() {
    int t;
    cin >> t;
    while (t--) {
        int N, K;
        cin >> K;
        cin >> N;
        int A[N];
        for (int i = 0; i < N; i++) cin >> A[i];

        Solution ob;
        cout << ob.maxProfit(K, N, A) << endl;
    }
    return 0;
}  // } Driver Code Ends
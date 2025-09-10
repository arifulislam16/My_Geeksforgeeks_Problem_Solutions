// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

int LCSof3 (string A, string B, string C, int n1, int n2, int n3);
int main()
{
    int t; cin >> t;
    while (t--)
    {
        int n1, n2, n3; cin >> n1 >> n2 >> n3;
        string A, B, C; cin >> A >> B >> C;
        cout << LCSof3 (A, B, C, n1, n2, n3) << endl;
    }
}
// Contributed By: Pranay Bansal
// } Driver Code Ends

int dp[101][101][101];
int cnt(int i,int j,int k,string &s1,string &s2,string &s3,int n1,int n2,
int n3){
    if(i==n1||j==n2||k==n3){return 0;}
    else if(dp[i][j][k]!=-1){return dp[i][j][k];}
    else if(s1[i]==s2[j]&&s2[j]==s3[k]){
        return dp[i][j][k]=1+cnt(i+1,j+1,k+1,s1,s2,s3,n1,n2,n3);
    }
    else{
    return dp[i][j][k]=max(cnt(i+1,j,k,s1,s2,s3,n1,n2,n3),max(
        cnt(i,j+1,k,s1,s2,s3,n1,n2,n3),cnt(i,j,k+1,s1,s2,s3,n1,n2,n3)));
    }
}
int LCSof3 (string A, string B, string C, int n1, int n2, int n3)
{   memset(dp,-1,sizeof(dp));
    return cnt(0,0,0,A,B,C,n1,n2,n3);
}
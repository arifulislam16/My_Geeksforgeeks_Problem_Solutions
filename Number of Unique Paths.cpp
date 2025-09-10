// { Driver Code Starts
//Initial template for C++

#include<bits/stdc++.h>
using namespace std;

int NumberOfPath( int, int);

// Position this line where user code will be pasted

int main()
{
    //taking total testcases
    int t;
    cin>>t;
    while(t--)
    {
        //taking dimensions of the matrix
        int a,b;
        cin>>a>>b;
        
        //calling NumberOfPath() function
        cout << NumberOfPath(a,b) << endl;
    }
}

// } Driver Code Ends


//User function template in C++
bool inside(int i,int j,int n,int m){
    return i>=0&&i<n&&j>=0&&j<m;
}
int dp[16][16];
int cnt(int i,int j,int r,int c){
    if(!inside(i,j,r,c)){return 0;}
    else if(i==r-1&&j==c-1){return 1;}
    else if(dp[i][j]!=-1){return dp[i][j];}
    else{
        return dp[i][j]=cnt(i+1,j,r,c)+cnt(i,j+1,r,c);
    }
}
int NumberOfPath(int a, int b) {
    //code here
    memset(dp,-1,sizeof(dp));
    cnt(0,0,a,b);
    
}
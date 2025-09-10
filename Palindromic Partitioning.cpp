// { Driver Code Starts
// Initial Template for c++

#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
// User function Template for C++

class Solution{
public:
int dp[501][501];
    bool ispal(string &s,int i,int j){
        while(i<=j){if(s[i]!=s[j]){return false;}i++,j--;}
        return true;
    }
    int cnt(string &s,int i,int j){
        if(i>=j||ispal(s,i,j)){return 0;}
        else if(dp[i][j]!=-1){return dp[i][j];}
        int ans=INT_MAX;
        for(int k=i;k<j;k++){
            ans=min(ans,cnt(s,i,k)+cnt(s,k+1,j)+1);
        }
        return dp[i][j]=ans;
    }
    int palindromicPartition(string str)
    { memset(dp,-1,sizeof(dp));
        return cnt(str,0,str.length()-1);
        
    }
};

// { Driver Code Starts.

int main(){
    int t;
    cin>>t;
    while(t--){
        string str;
        cin>>str;
        
        Solution ob;
        cout<<ob.palindromicPartition(str)<<"\n";
    }
    return 0;
}  // } Driver Code Ends
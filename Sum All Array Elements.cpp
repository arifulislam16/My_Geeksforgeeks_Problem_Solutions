// { Driver Code Starts
//Initial template for C++

#include<bits/stdc++.h> 
using namespace std; 

 // } Driver Code Ends
//User function template for C++
int dp[501][501];
int cnt(int i,int j,string &s){
    if(i+1==j){
        if(s[i]==s[j]){return 0;}
        return 1;
    }
    else if(i==j){return 0;}
    else if(i>j){return 0;}
    else if(dp[i][j]!=-1){return dp[i][j];}
    else if(s[i]==s[j]){
        return dp[i][j]=cnt(i+1,j-1,s);
    }
    else{
        return dp[i][j]=min(cnt(i+1,j,s),cnt(i,j-1,s))+1;
    }
}
class Solution{   
public:
    int findMinInsertions(string S){
       memset(dp,-1,sizeof(dp));
       return cnt(0,S.length()-1,S);
    }
};

// { Driver Code Starts.



int main(){
    int t;
    cin>>t;
    while(t--){
        string S;
        cin>>S;
        Solution ob;
        cout<<ob.findMinInsertions(S)<<endl;
    }
    return 0;
}
  // } Driver Code Ends
// User function Template for C++

class Solution{
public:
    int dp[200][200];
    int cnt(int pre,int m,int n,int count){
        if(count==n) return 1;
        else if(dp[pre][count]!=-1) return dp[pre][count];
        int ans=0;
        for(int i=pre*2;i<=m;i++){
            ans+=cnt(i,m,n,count+1);
        }
        return dp[pre][count]=ans;
    }
    int numberSequence(int m, int n){
        memset(dp,-1,sizeof(dp));
        int ans=0;
        for(int i=1;i<=m;i++){
            ans+=cnt(i,m,n,1);
        }
        return ans;
    }
};
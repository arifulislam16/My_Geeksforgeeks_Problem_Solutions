// { Driver Code Starts


#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends

int getcnt(int n){
    int cnt=0;
    while(n>0){
        cnt+=n%10;
        n=n/10;
        
    }
    return cnt;
}


class Solution {
  public:
    int smithNum(int n) {
        const int  m=1e4;
        vector<bool>num(n+1,true);vector<int>prime;vector<int>spf(n+1);
        num[0]=num[1]=false;
        for(int i=2;i<=n;i++){
            if(num[i]){spf[i]=i;prime.emplace_back(i);}
            for(int j=0;j<prime.size()&&prime[j]<=spf[i]&&i*prime[j]<=n;j++){
                num[i*prime[j]]=false;spf[i*prime[j]]=prime[j];
            }
        }
        if(num[n]){return 0;}
        int nsum=getcnt(n);
        int pfsum=0;//cout<<spf[n]<<"\n";
        while(n>1){
            int pf=spf[n];pfsum+=getcnt(pf);
            n=n/spf[n];
        }
        return pfsum==nsum;
    }
};

// { Driver Code Starts.
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        
        cin>>n;

        Solution ob;
        cout << ob.smithNum(n) << endl;
    }
    return 0;
}  // } Driver Code Ends
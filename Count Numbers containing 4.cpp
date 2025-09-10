// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution {
  public:
    bool is4(int n){
        while(n>0){
            if(n%10==4){return true;}n=n/10;
        }
        return false;
        
    }
    int countNumberswith4(int N) {
        if(N<4){return 0;}
        int cnt=1;
        for(int i=5;i<=N;i++){
            if(is4(i)){cnt++;}
        }
        return cnt;
    }
};

// { Driver Code Starts.
int main() {
    int t;
    cin >> t;
    while (t--) {
        int N;
        
        cin>>N;

        Solution ob;
        cout << ob.countNumberswith4(N) << endl;
    }
    return 0;
}  // } Driver Code Ends
// { Driver Code Starts
#include<bits/stdc++.h> 
using namespace std;

 // } Driver Code Ends
class Solution{
public: 
    long long int largestPrimeFactor(int N){
        bool isprim=true;
        for(int l=2;l*l<=N;l++){if(N%l==0){isprim=false;break;}}
        if(isprim){return N;}
        // code here
        int m=-1;
        for(int i=N/2;i>=2;i--){
            if(N%i==0){
                int n1=N/i,n2=i;bool ok1=true,ok2=true;
                for(int j=2;j*j<=n1;j++){
                    if(n1%j==0){ok1=false;break;}
                }
                for(int k=2;k*k<=n2;k++){
                    if(n2%k==0){ok2=false;break;}
                }
                //if(isprime(n2)){ok2=true;}
                if(ok1&&ok2){
                    //return max(n1,n2);
                    m=max(m,max(n1,n2));
                }
                else if(ok1){m=max(m,n1);}
                else if(ok2){m=max(m,n2);}
            }
        }
        return m;
    }
};

// { Driver Code Starts.
int main() 
{ 
    int t;
    cin>>t;
    while(t--)
    {
        int N;
        cin>>N;
        Solution ob;
        cout << ob.largestPrimeFactor(N) << endl;
    }
    return 0; 
}  // } Driver Code Ends
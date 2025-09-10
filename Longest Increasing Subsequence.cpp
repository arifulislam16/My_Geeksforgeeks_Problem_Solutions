// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends



class Solution
{
    public:
    #define pb push_back
    int getpos(vector<int>&v,int val){
        int l=0,r=v.size()-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(v[mid]<val){l=mid+1;}
            else{r=mid-1;}
        }
        return l;
    }
    //Function to find length of longest increasing subsequence.
    int longestSubsequence(int n, int a[])
    {
      vector<int>v;
      for(int i=0;i<n;i++){
          if(v.empty()||v[v.size()-1]<a[i]){v.pb(a[i]);}
          else{
        int pos=getpos(v,a[i]);
        v[pos]=a[i];
          }
      }
      return (int)v.size();
    }
};

// { Driver Code Starts.
int main()
{
    //taking total testcases
    int t,n;
    cin>>t;
    while(t--)
    {
        //taking size of array
        cin>>n;
        int a[n];
        
        //inserting elements to the array
        for(int i=0;i<n;i++)
            cin>>a[i];
        Solution ob;
        //calling method longestSubsequence()
        cout << ob.longestSubsequence(n, a) << endl;
    }
}
  // } Driver Code Ends
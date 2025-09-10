// { Driver Code Starts
#include <bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution{
		
    
	public:
// 	int cnt(int i,int j,int sum,int dp[][2],int arr[],int n){
// 	    if(i==n){return sum;}
// 	    else if(dp[i][j]!=-1){return dp[i][j];}
// 	    else{  
// 	      int m=-1;
// 	      for(int k=i;k<=n-1;k++){
// 	          if(arr[k]>arr[i]){
// 	              dp[i][1]=cnt(k,1,sum+arr[k],dp,arr,n);
// 	              dp[i][0]=cnt(k,0,sum,dp,arr,n);
// 	              m=max(m,max(dp[i][1],dp[i][0]));
// 	          }
	          
// 	      }
// 	      return dp[i][j]=m;
// 	    }
// 	}
	int maxSumIS(int arr[], int n)  
	
	{  int dp[n];for(int i=0;i<n;i++){dp[i]=arr[i];}
	for(int i=0;i<n;i++){
	    for(int j=0;j<i;j++){
	        if(arr[i]>arr[j]){
	            dp[i]=max(dp[i],dp[j]+arr[i]);
	        }
	    }
	}return *max_element(dp,dp+n);
	    
	}  
};

// { Driver Code Starts.
int main() 
{
   	
   
   	int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        int a[n];

        for(int i = 0; i < n; i++)
        	cin >> a[i];

      

	    Solution ob;
	    cout << ob.maxSumIS(a, n) << "\n";
	     
    }
    return 0;
}

  // } Driver Code Ends
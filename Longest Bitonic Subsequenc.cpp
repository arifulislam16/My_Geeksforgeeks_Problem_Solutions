// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends
class Solution{
	public:
	int LongestBitonicSequence(vector<int>nums)
	{
	    int in[nums.size()],de[nums.size()];
	    for(int i=0;i<nums.size();i++){
	        in[i]=de[i]=1;
	    }
	    for(int i=0;i<nums.size();i++){
	        for(int j=0;j<i;j++){
	            if(nums[i]>nums[j]){
	                in[i]=max(in[i],in[j]+1);
	            }
	        }
	    }
	    for(int i=nums.size()-1;i>=0;i--){
	        for(int j=i+1;j<nums.size();j++){
	            if(nums[i]>nums[j]){
	                de[i]=max(de[i],de[j]+1);
	            }
	        }
	    }
	    int dp[nums.size()];for(int i=0;i<nums.size();i++){dp[i]=1;}
	    for(int i=0;i<nums.size();i++){
	        dp[i]=max(dp[i],in[i]+de[i]-1);
	    }
	    return *max_element(dp,dp+nums.size());
	}
};

// { Driver Code Starts.
int main(){
	int tc;
	cin >> tc;
	while(tc--){
		int n;
		cin >> n;
		vector<int>nums(n);
		for(int i = 0; i < n; i++)
			cin >> nums[i];
		Solution ob;
		int ans = ob.LongestBitonicSequence(nums);
		cout << ans <<"\n";
	}
	return 0;
}  // } Driver Code Ends
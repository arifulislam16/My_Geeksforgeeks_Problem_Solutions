// { Driver Code Starts


#include<bits/stdc++.h>
using namespace std;

 // } Driver Code Ends


class Solution{
	public:
	vector<int>AllPrimeFactors(int N) {
	    set<int>s;
	   if(N%2==0){s.insert(2);}
	   while(N%2==0){
	       N=N/2;
	   }
	   for(int i=3;i*i<=N;i+=2){
	        if(N%i==0){s.insert(i);}
	        while(N%i==0){
	            N=N/i;
	        }
	   }
	   if(N>2){s.insert(N);}
	   vector<int>v;for(auto i:s){v.push_back(i);}
	   return v;
	}
};

// { Driver Code Starts.
int main(){
	int tc;
	cin >> tc;
	while(tc--){
		long long int N;
		cin >> N;
		Solution ob;
		vector<int>ans = ob.AllPrimeFactors(N);
		for(auto i: ans)
			cout << i <<" ";
		cout <<"\n";
	}  
	return 0;
}  // } Driver Code Ends
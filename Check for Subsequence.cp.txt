class Solution
{
	public:
	typedef long long ll;
		long long int PowMod(long long int x,long long int n,long long int M)
		{
		    ll ans=1;
		    while(n>0){
		        if(n&1){
		            ans=((ans%M)*(x%M))%M;
		        }
		        x=((x%M)*(x%M))%M;
		        n=n>>1;
		    }
		    return ans;
		}
};
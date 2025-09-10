class Solution{
    public:
    //Function to find if there exists a triplet in the 
    //array A[] which sums up to X.
    #define pb push_back
    bool find3Numbers(int A[], int n, int X)
    {
        //map<int,map<int,int>>mp;
        // mp[a[i]]
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++){
            mp[A[i]].pb(i);
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
              int sum=X-A[i]-A[j];
              if(mp.find(sum)!=mp.end()){
                  vector<int>v=mp[sum];
                   bool ok1=false,ok2=false;
                   //
            //for(auto&k:v){if(k==i){ok1=true;}if(k==j){ok2=true;}}
                for(auto&k:v)     {
                    if(k!=i&&k!=j){return true;}
                }
                  
              }
            }
        }
        return false;
    }

};
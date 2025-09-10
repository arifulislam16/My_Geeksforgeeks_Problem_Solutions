// { Driver Code Starts
#include<bits/stdc++.h>
using namespace std;


 // } Driver Code Ends
class Solution
{
    public:
    #define pb push_back
    void init(vector<int>&lps,string &s){
        int l=0,i=1;
        while(i<s.size()){
            if(s[i]==s[l]){
                lps[i]=l+1;l++,i++;
            }
            else if(l>0){l=lps[l-1];}
            else{
                i++;
            }
        }
    }
    void getans(vector<int>&ans,string &p,string &s,vector<int>&lps){
        int i=0,j=0;
        while(i<s.size()){
            if(s[i]==p[j]){
                i++,j++;
                if(j==p.size()){
                    ans.pb((i-j)+1);j=lps[j-1];
                }
            }
            else if(j>0){
                j=lps[j-1];    
            }
            else{
                i++;
            }
        }
    }
        vector <int> search(string pat, string txt)
        {
            vector <int>ans,lps(pat.size(),0);
            init(lps,pat);
            getans(ans,pat,txt,lps);
            if(ans.size()){return ans;}
            ans.pb(-1);return ans;
        }
     
};

// { Driver Code Starts.
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string S, pat;
        cin >> S >> pat;
        Solution ob;
        vector <int> res = ob.search(pat, S);
        if (res.size()==0)
            cout<<-1<<endl;
        else {
            for (int i : res) cout << i << " ";
            cout << endl;
        }
    }
    return 0;
}

// Contributed By: Pranay Bansal
  // } Driver Code Ends
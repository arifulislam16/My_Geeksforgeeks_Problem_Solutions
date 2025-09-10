// User function Template for C++

class Solution{
public:
#define pb push_back
   struct node{
       node*child[26];
       bool leaf;
       vector<int>v;
   };
   node* getnode(){
       node* tmp=new node();
       for(int i=0;i<26;i++){tmp->child[i]=nullptr;}
       tmp->leaf=false;
       tmp->v.clear();
       return tmp;
   }
   void insert(node*root,string&s,int id){
       node*tmp=root;
       for(int i=0;i<s.size();i++){
           int idx=s[i]-'a';
           if(tmp->child[idx]==nullptr){tmp->child[idx]=getnode();}
           tmp->v.pb(id);
           tmp=tmp->child[idx];
       }
       tmp->v.pb(id);
       tmp->leaf=true;
       return ;
   }
   vector<int>getfind(node*root,string&s){
       node*tmp=root;
       vector<int>ans;
       for(int i=0;i<s.size();i++){
           int idx=s[i]-'a';
           if(tmp->child[idx]==nullptr){return ans;}
           tmp=tmp->child[idx];
       }
       return tmp->v;
   }
    vector<vector<string>> displayContacts(int n, string s[], string pat)
    {
        
        sort(s,s+n);
        node*root=getnode();
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
            if(mp[s[i]]>0){continue;}
            insert(root,s[i],i);
            mp[s[i]]+=1;
        }
        
        vector<vector<string>>res;
        for(int i=1;i<=pat.size();i++){
            string tmp=pat.substr(0,i);
            vector<int>v=getfind(root,tmp);
            vector<string>ans;
            if(v.size()==0){
                ans.pb(to_string(0));
                res.pb(ans);}
            else{
                for(int j=0;j<v.size();j++){ans.pb(s[v[j]]);}
                res.pb(ans);
            }
        }
        return res;
    }
};
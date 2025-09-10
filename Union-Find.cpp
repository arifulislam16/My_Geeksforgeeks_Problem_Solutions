//User function Template for C++

class Solution
{
    
    public:
    int find(int par[],int a){
        int tmp=a;
        while(par[tmp]!=tmp){
            tmp=par[par[tmp]];
        }
        return tmp;
    }
    //Function to merge two nodes a and b.
    void union_( int a, int b, int par[], int rank1[]) 
    {
        int ra=find(par,a);
        int rb=find(par,b);
        if(ra!=rb){
            if(rank1[ra]>rank1[rb]){
                rank1[ra]+=rank1[rb];
                par[rb]=ra;
            }
            else{
                rank1[rb]+=rank1[ra];
                par[ra]=rb;
            }
        }
        return ;
    }
    
    //Function to check whether 2 nodes are connected or not.
    bool isConnected(int x,int y, int par[], int rank1[])
    {
        int ra=find(par,x);
        int rb=find(par,y);
        if(ra==rb){return true;}
        return false;
    }
};
class Solution {
public:
bool isbar(int u,bool visit[],int color[],int c,
vector<int>g[]){
    visit[u]=true;
    color[u]=c;
    for(int v:g[u]){
        if(!visit[v]){
            if(!isbar(v,visit,color,1-c,g)){return false;}
        }
        else if(color[u]==color[v]){return false;}
    }
    return true;
}
	bool isBipartite(int v, vector<int>adj[]){
	    bool visit[v+1]={false};
	    int color[v+1];
	    for(int i=0;i<v;i++){
	        if(!visit[i]){
	            if(!isbar(i,visit,color,0,adj)){return false;}
	        }
	    }
	    return true;
	}

};
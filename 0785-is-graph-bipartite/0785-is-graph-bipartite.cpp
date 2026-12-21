class Solution {
public: 
     bool ans;
    void BFS(vector<vector<int>> &graph,vector<int> &vist,int s){
        vist[s]=0;
        queue<int> q;
        q.push(s);
        while(!q.empty()){
            int temp=q.front();
            q.pop();
            int color=vist[temp];
            for(auto i : graph[temp]){
                if(vist[i]==vist[temp]){
                    ans=false;
                    return;
                }
                if(vist[i]==-1){
                    vist[i]=1-color;
                    q.push(i);
                }
            }
        }
    }
    bool isBipartite(vector<vector<int>>& graph) {
        ans=true;
        int n=graph.size();
        vector<int> vist(n,-1);
        for(int i=0;i<n;i++){
            if(vist[i]==-1){
            BFS(graph,vist,i);
            }
        }
        return ans;
    }
};
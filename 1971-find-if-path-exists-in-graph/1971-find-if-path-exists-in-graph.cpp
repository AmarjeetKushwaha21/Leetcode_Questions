class Solution {
public:
    void bfs(vector<vector<int>> &edg,vector<bool> &vist,int i){
        queue<int> q;
        q.push(i);
        vist[i]=true;
        while(!q.empty()){
            int temp=q.front();
            q.pop();
            for(int j=0;j<edg[temp].size();j++){
                int mark=edg[temp][j];
                if(!vist[mark]){
                    vist[mark]=true;
                    q.push(mark);
                }
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);

        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);

        }
        vector<bool> vist(n,false);
        bfs(adj,vist,source);
        return vist[destination]; 
    }
};
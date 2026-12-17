class Solution {
public:
    void bfs(int i,vector<bool> &v,vector<vector<int>> &ad){
        int m=ad.size();
        v[i]=true;
        queue<int> q;
        q.push(i);
        while(!q.empty()){
            int frt=q.front();
            q.pop();
            for(int j=0;j<m;j++){
                if(ad[frt][j]==1 && v[j]==false){
                    q.push(j);
                    v[j]=true;
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& adj) {
        int n=adj.size();
        int count=0;
        vector<bool> vis(n,false);
        for(int i=0;i<n;i++){
            if(!vis[i]){
                bfs(i,vis,adj);
                count++;
            }
        }
        return count;
    }
};
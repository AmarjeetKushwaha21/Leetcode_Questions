class Solution {
public:
    bool DFS(int s,vector<vector<int>> &adj,vector<bool> &vist,vector<bool> &path,vector<int> &ans){
        vist[s]=true;
        path[s]=true;
        for(int i : adj[s]){
            if(!vist[i]){
                if(DFS(i,adj,vist,path,ans)) return true;
            }
            else if(path[i]) return true;
        }
            path[s]=false;
            ans.push_back(s);
            return false;
        }
    bool canFinish(int n, vector<vector<int>>& preqt) {
        vector<vector<int>> adj(n);
        vector<int> ans;
        vector<bool> vist(n,false);
        vector<bool> path(n,false);
        for(int i=0;i<preqt.size();i++){
            int u=preqt[i][1];
            int v=preqt[i][0];
            adj[u].push_back(v);
        }
        for(int i=0;i<n;i++){
            if(!vist[i]){
                if(DFS(i,adj,vist,path,ans)) return false;
            }
        }
        return ans.size()==n;
    }
};
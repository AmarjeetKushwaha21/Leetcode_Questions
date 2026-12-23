class Solution {
public: 
    void BFS(vector<vector<int>> &adj,vector<int> &indedg,vector<int> &ans){
        queue<int> q;
        for(int i=0;i<adj.size();i++){
            if(indedg[i]==0) q.push(i);
        }
        while(!q.empty()){
            int temp=q.front();
            q.pop();
            ans.push_back(temp);
            for(auto ele : adj[temp]){
                indedg[ele]--;
                if(indedg[ele]==0){
                    q.push(ele);
                }
            }
        }
    }
    vector<int> findOrder(int num, vector<vector<int>>& prequisit) {
        vector<int> ans;

        vector<bool> vist(num,false);
        vector<int> indedg(num,0);
        vector<vector<int>> adj(num);
        for(int i=0;i<prequisit.size();i++){
            int v=prequisit[i][0];
            int u=prequisit[i][1];
            adj[u].push_back(v);
            indedg[v]++;
        } 
        BFS(adj,indedg,ans);
        if(ans.size()!=adj.size()){
            return { };
        }
        return ans;
    }
};
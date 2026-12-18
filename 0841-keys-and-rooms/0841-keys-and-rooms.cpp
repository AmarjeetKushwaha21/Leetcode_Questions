class Solution {
public:
    void bfs(vector<vector<int>> &r,vector<bool> &vis,int i){
        int m=r.size();
        queue<int> q;
        q.push(i);
        vis[i]=true;
        while(!q.empty()){
            int temp=q.front();
            q.pop();
            for(int j=0;j<r[temp].size();j++){
                int mark=r[temp][j];
                if(!vis[mark]){
                    q.push(r[temp][j]);
                    vis[mark]=true;
                }
            }
        }
    }
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n=rooms.size();
        vector<bool> vist(n,false);

        bfs(rooms,vist,0);

        bool flag=true;
        for(int i=0;i<vist.size();i++){
            if(!vist[i]){
                flag=false;
                break;
            }
        }
        return flag;
    }
};
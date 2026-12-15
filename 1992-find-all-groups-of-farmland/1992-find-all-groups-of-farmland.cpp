class Solution {
public:

    vector<int>bfs(vector<vector<int>>&land,vector<vector<bool>>&vis,int i,int j){
        queue<vector<int>>q;
        q.push({i,j});
        int n = land.size();
        int m = land[0].size();
        vis[i][j] = true;
        int a = i;
        int b = j;
        while(!q.empty()){
            vector<int>temp = q.front();
            q.pop();
            int x = temp[0];
            int y = temp[1];
            int dx[4] = {-1,0,0,1};
            int dy[4] = {0,-1,1,0};
            for(int i=0;i<4;i++){
                int nx = x + dx[i];
                int ny = y + dy[i];
                if(nx >= 0 && nx < n && ny >= 0 && ny < m && land[nx][ny] == 1 && !vis[nx][ny]){
                    vis[nx][ny] = true;
                    q.push({nx,ny});
                }
            }
            a = x;
            b = y;
        }
        return {a,b};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>>ans;
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j] == 1 && !vis[i][j]){
                    vector<int>temp = bfs(land,vis,i,j);
                    vector<int>raj = {i,j,temp[0],temp[1]};
                    ans.push_back(raj);
                }
            }
        }
        return ans;
    }
};
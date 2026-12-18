class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<vector<int>>>dist(n,vector<vector<int>>(m,vector<int>(k+1,1e6)));
        queue<vector<int>>q;
        if(grid[0][0] == 1){
            if(k > 0){
                q.push({k-1,0,0});
                dist[0][0][k-1] = 0;
            }
            else return -1;
        }
        else{
            q.push({k,0,0});
            dist[0][0][k] = 0;
        }
        int cnt = 1;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
            vector<int>temp = q.front();
            q.pop();
            int a = temp[0];
            int b = temp[1];
            int c = temp[2];
            int dx[4] = {-1,0,0,1};
            int dy[4] = {0,-1,1,0};
            for(int i=0;i<4;i++){
                int nx = b + dx[i];
                int ny = c + dy[i];
                if(nx >= 0 && ny >=0 && nx < n && ny < m ){
                    if(grid[nx][ny]){
                        if(a > 0 && dist[nx][ny][a-1] > cnt){
                            q.push({a-1,nx,ny});
                            dist[nx][ny][a-1] = cnt;
                        }
                    }
                    else{
                        if(dist[nx][ny][a] > cnt){
                             q.push({a,nx,ny});
                            dist[nx][ny][a] = cnt;
                        }
                    }
                }
            }
            }
            cnt++;
        }
        int ans = INT_MAX;
        for(int i=0;i<=k;i++){
            ans = min(ans,dist[n-1][m-1][i]);
        }
        if(ans < 1e6) return ans;
        return -1;
    }
};
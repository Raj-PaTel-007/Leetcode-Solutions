class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> pref(m, vector<int>(n, 0));
        vector<vector<int>> suf(m, vector<int>(n, 0));
        vector<vector<int>> temp(m, vector<int>(n, 0));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1)
                    pref[i][j] = 1 + (j > 0 ? pref[i][j-1] : 0);
            }
        }

        
        for(int i = 0; i < m; i++) {
            for(int j = n-1; j >= 0; j--) {
                if(grid[i][j] == 1)
                    suf[i][j] = 1 + (j < n-1 ? suf[i][j+1] : 0);
            }
        }

        int ans = 0;

        
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    int h = min(pref[i][j], suf[i][j]);
                    if(i > 0)
                        temp[i][j] = min(h, temp[i-1][j] + 1);
                    else
                        temp[i][j] = 1;

                    ans += temp[i][j] - 1;
                }
            }
        }

     
        for(int i = m-1; i >= 0; i--) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 1) {
                    int h = min(pref[i][j], suf[i][j]);
                    if(i < m-1)
                        temp[i][j] = min(h, temp[i+1][j] + 1);
                    else
                        temp[i][j] = 1;

                    ans += temp[i][j] - 1;
                }
            }
        }

        return ans;
    }
};
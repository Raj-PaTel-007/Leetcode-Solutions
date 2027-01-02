class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        int m = mat[0].size();
        vector<vector<int>>pre(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i > 0) pre[i][j] += pre[i-1][j];
                if(j > 0) pre[i][j] += pre[i][j-1];
                if(i > 0 && j > 0) pre[i][j] -= pre[i-1][j-1];
                pre[i][j] += mat[i][j];
            }
        }
        vector<vector<int>>ans(n,vector<int>(m));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int i1 = max(0,i-k);
                int j1 = max(0,j-k);
                int i2 = min(n-1,i+k);
                int j2 = min(m-1,j+k);
                ans[i][j] = pre[i2][j2];
                if(i1 > 0) ans[i][j] -= pre[i1 - 1][j2];
                if(j1 > 0) ans[i][j] -= pre[i2][j1-1];
                if(i1 > 0 && j1 > 0) ans[i][j] += pre[i1-1][j1-1];
            }
        }
        return ans;
    }
};

#define ll long long int

class Solution {
public:
    ll dp[1001][3][1001];
    bool vis[1001][3][1001];

    ll fun(vector<vector<int>>& e, vector<vector<int>>& t, vector<int>& d, int idx, int prev, int total) {
        ll n = e.size();

        if(idx == n) return 0;

        if(vis[idx][prev][total]) return dp[idx][prev][total];

        vis[idx][prev][total] = true;

        ll ans = -1e18;

        for(int i = 0; i < 3; i++) {
            if(i == prev) {
                ans = max(ans, 1LL * e[idx][i] - 1LL * d[i] * total +
                          fun(e, t, d, idx + 1, i, total + 1));
            }
            else {
                ans = max(ans, 1LL * e[idx][i] - t[prev][i] +
                          fun(e, t, d, idx + 1, i, 1));
            }
        }

        return dp[idx][prev][total] = ans;
    }

    long long maxScore(vector<vector<int>>& e, vector<vector<int>>& t, vector<int>& d) {
        memset(vis, false, sizeof(vis));

        ll ans = -1e18;

        for(int i = 0; i < 3; i++) {
            ans = max(ans, 1LL * e[0][i] + fun(e, t, d, 1, i, 1));
        }

        return ans;
    }
};

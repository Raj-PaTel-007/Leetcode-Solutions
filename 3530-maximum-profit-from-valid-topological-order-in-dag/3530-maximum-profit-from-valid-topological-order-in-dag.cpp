#define ll long long int
class Solution {
public:
      vector<ll> dp;
    bool check(int n, vector<vector<int>>& adj, int mask) {
    vector<int> indegree(n, 0);

    for(int i = 0; i < n; i++) {
        for(auto it : adj[i]) {
            indegree[it]++;
        }
    }

    queue<int> q;

    for(int i = 0; i < n; i++) {
        if(mask & (1 << i)) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }
    }

    int cnt = 0;

    while(!q.empty()) {
        int node = q.front();
        q.pop();
        cnt++;

        for(auto it : adj[node]) {
            indegree[it]--;

            if(indegree[it] == 0 && (mask & (1 << it))) {
                q.push(it);
            }
        }
    }

    return cnt == __builtin_popcount((unsigned int)mask);
}

    ll fun(int bit,vector<vector<int>>&adj,vector<int>&score){
        ll total_nodes = score.size();
        if(bit == (1LL << total_nodes) - 1) return 0;
        if(dp[bit] != -1) return dp[bit];
        ll ans = -1e18;
         int cnt = __builtin_popcountll(bit) + 1;
        for(int node = 0 ; node < total_nodes ; node++){
            if(bit & (1LL << node)) continue;
            if(check(total_nodes,adj,(bit | (1LL << node)))){
                ans = max(ans , (cnt)*score[node] + fun(bit | (1LL << node),adj,score));
            }
        }
        return dp[bit] = ans;;
    }

    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        if(edges.size() == 0){
            sort(score.begin(),score.end());
            int ans = 0;
            int cnt = 1;
            for(int i=0;i<score.size();i++){
                ans += cnt*score[i];
                cnt++;
            }
            return ans;
        }
        vector<vector<int>>adj(n);

        for(auto it : edges){
            adj[it[0]].push_back(it[1]);
        }
         dp.assign(1LL << n, -1);
        return fun(0,adj,score);
    }
};
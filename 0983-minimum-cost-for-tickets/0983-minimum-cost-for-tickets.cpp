class Solution {
public:
    vector<int>dp;
    int fun(int idx,vector<int>&days,vector<int>&costs){
        int n = days.size();
        if(idx >= n) return 0;
        int ans = 1e6;
        if(dp[idx] != -1) return dp[idx];
        auto it = lower_bound(days.begin(),days.end(),days[idx] + 1);
        int i = it - days.begin();
        ans = min(ans,fun(i,days,costs) + costs[0]);

         it = lower_bound(days.begin(),days.end(),days[idx] + 7);
         i = it - days.begin();
        ans = min(ans,fun(i,days,costs) + costs[1]);

         it = lower_bound(days.begin(),days.end(),days[idx] + 30);
         i = it - days.begin();
        ans = min(ans,fun(i,days,costs) + costs[2]);
        return dp[idx] = ans;
    }

    int mincostTickets(vector<int>& days, vector<int>& costs) {
        dp.assign(days.size(), -1);
        return fun(0,days,costs);
    }
};
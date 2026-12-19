
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> pren(n+1, 0);
        vector<long long> prec(n+1, 0);

        for(int i = 1; i <= n; i++) {
            pren[i] = pren[i-1] + nums[i-1];
            prec[i] = prec[i-1] + cost[i-1];
        }

        vector<long long> dp(n+1, LLONG_MAX);
        dp[0] = 0;
        for(int i=1; i<=n; i++) {
            for(int j=0; j<i; j++) {
                dp[i] = min(dp[i], dp[j] + pren[i] * (prec[i] - prec[j]) + k * (prec[n] - prec[j]));
            }
        }

        return dp[n];
    }
};

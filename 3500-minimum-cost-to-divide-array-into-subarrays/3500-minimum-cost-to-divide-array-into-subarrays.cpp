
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

        long long totalCost = prec[n];

        for(int i = 1; i <= n; i++) {
            for(int j = 0; j < i; j++) {

                long long curr = pren[i] * (prec[i] - prec[j]);

                if(j > 0) {
                    curr += k * (totalCost - prec[j]);
                }

                dp[i] = min(dp[i], dp[j] + curr);
            }
        }

        return dp[n] + k * totalCost;
    }
};

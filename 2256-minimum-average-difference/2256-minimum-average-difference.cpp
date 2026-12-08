class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        vector<long long>pre(n,0);
        pre[0] = nums[0];
        for(int i=1;i<n;i++){
            pre[i] = pre[i-1] + nums[i];
        }
        int ans = 0;
        long long mn = 1e18;
        for(int i=0;i<n-1;i++){
            long long s1 = pre[i]/(i+1);
            long long s2 = (pre[n-1] - pre[i])/(n-i-1);
            if(abs(s1 - s2) < mn){
                mn = abs(s1-s2);
                ans = i;
            }
        }
        return ans;
    }
};
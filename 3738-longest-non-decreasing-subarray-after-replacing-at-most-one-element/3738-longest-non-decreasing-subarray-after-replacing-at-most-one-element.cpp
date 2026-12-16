class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return 1;
        vector<int>pre(n),suf(n);
        pre[0] = 1;
        for(int i=1;i<n;i++){
            if(nums[i] >= nums[i-1]) pre[i] = pre[i-1] + 1;
            else pre[i] = 1;
        }
        suf[n-1] = 1;
        for(int i=n-2;i>=0;i--){
            if(nums[i] <= nums[i+1]) suf[i] = suf[i+1] + 1;
            else suf[i] = 1;
        }
        int ans = 2;
        for(int i=1;i<n-1;i++){
            int peak = min(nums[i+1],nums[i-1]);
            if(nums[i-1] <= peak && peak <= nums[i+1]){
                ans = max(ans, 1 + pre[i-1] + suf[i+1]);
            }
            else if(nums[i-1] <= peak){
                ans = max(ans , 1+ pre[i-1]);
            }
            else if(nums[i+1] >= peak){
                ans  = max(ans , 1 + suf[i+1]);
            }
            ans = max(pre[i] + 1,ans);
            ans = max(suf[i] + 1,ans);
        }
        return min(ans,n);
    }
};
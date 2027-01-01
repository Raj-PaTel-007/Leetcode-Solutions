class Solution {
public:
    int maxSumRangeQuery(vector<int>& nums, vector<vector<int>>& r) {
        int n=nums.size();
        int m=1e9+7;
        vector<int>pre(n,0);
        sort(nums.begin(),nums.end());
        for(int i=0;i<r.size();i++){
            int l=r[i][0];
            int rg=r[i][1];
            pre[l]++;
            if(rg+1<n){
                pre[rg+1]--;
            }
        }
        for(int i=1;i<n;i++){
            pre[i]=pre[i]+pre[i-1];
        }
        sort(pre.begin(),pre.end());
        long long ans=0;
        for(int i=0;i<n;i++){
            long long temp=(1LL*nums[i]*pre[i])%m;
            ans=(ans+temp)%m;
        }
        return ans;
    }
};
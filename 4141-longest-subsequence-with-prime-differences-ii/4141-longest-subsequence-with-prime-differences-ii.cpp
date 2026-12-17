#define ll long long int
class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        int maxi=*max_element(nums.begin(),nums.end());
        int mini=*min_element(nums.begin(),nums.end());
        int d=maxi-mini;
        vector<int> p(d+1,1);
        if(d>=0)p[0]=0;
        if(d>=1) p[1]=0;
        for(ll i=2;i*i<=d;i++)
        {
            if(p[i])
            {
                for(ll j=i*i;j<=d;j+=i){
                    p[j]=0;
                }
            }
        }

        vector<int> dp(n,1);
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<i;j++){
                if(p[abs(nums[i]-nums[j])]){
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};
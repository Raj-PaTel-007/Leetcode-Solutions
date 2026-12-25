#define ll long long int
ll M = 1e9 + 7;
class Solution {
public:
    int maxSum(vector<int>& nums, int k) {
       ll n = nums.size();
       ll ans = 0; 
       vector<int>bit(33,0);
       for(int i=0;i<n;i++){
        for(int j=0;j<=32;j++){
            if(nums[i] & (1LL << j)) bit[j]++;
        }
       }
       while(k--){
         ll num = 0;
         for(int i=32;i>=0;i--){
            if(bit[i] > 0){
                num |= (1LL << i);
                bit[i]--;
            }
         }
         ans = (ans + (num*num) % M) % M;
       }
       return ans;
    }
};
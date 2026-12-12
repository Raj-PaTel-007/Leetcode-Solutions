class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int x, int y) {
        return abs(x) < abs(y);
    });
    int n = nums.size();
    long long a = abs(nums[n-1]);
    long long b = abs(nums[n-2]);
    long long c = 100000;
    long long ans = (a * b * c);
    return ans;
    }
};
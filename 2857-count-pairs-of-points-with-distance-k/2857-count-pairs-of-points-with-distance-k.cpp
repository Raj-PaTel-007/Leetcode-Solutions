
#define ll long long
class Solution {
public:
    int countPairs(vector<vector<int>>& arr, int k) {
        unordered_map<ll, ll> mp;
        ll ans = 0;
        for (auto &it : arr) {
            for (ll j = 0; j <= k; j++) {
                ll a = j ^ it[0];
                ll b = (k - j) ^ it[1];
                ll val = a * 1e6 + b;
                if(mp.find(val) != mp.end()) ans += mp[val];
            }
            ll val = it[0] * 1e6 + it[1];
            mp[val]++;
        }
        return ans;
    }
};

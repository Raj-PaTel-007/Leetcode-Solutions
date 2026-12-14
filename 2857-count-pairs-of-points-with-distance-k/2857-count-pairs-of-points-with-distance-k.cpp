
#define ll long long
class Solution {
public:
    int countPairs(vector<vector<int>>& arr, int k) {
        unordered_map<ll, ll> mp;
        mp.reserve(100000);
        mp.max_load_factor(0.7);

        ll ans = 0;

        for (auto &it : arr) {
            for (ll j = 0; j <= k; j++) {
                ll a = j ^ it[0];
                ll b = (k - j) ^ it[1];

                ll val = a * 1000001LL + b;

                auto f = mp.find(val);
                if (f != mp.end()) {
                    ans += f->second;
                }
            }

            ll val = it[0] * 1000001LL + it[1];
            mp[val]++;
        }

        return ans;
    }
};

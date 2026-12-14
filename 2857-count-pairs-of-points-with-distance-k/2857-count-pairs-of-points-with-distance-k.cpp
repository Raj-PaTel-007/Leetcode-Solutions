#define ll long long int
class Solution {
public:
    int countPairs(vector<vector<int>>&arr, int k) {
        unordered_map<ll,ll>mp;
        for(auto it : arr){
            ll val = it[0]*(1e6 + 1) + it[1];
            mp[val]++;
        }
        ll ans = 0;
        for(ll i=0;i<arr.size();i++){
            for(ll j=0;j<=k;j++){
               ll a = j^(arr[i][0]);
               ll b = (k-j)^(arr[i][1]);
               ll val = a*(1e6 + 1) + b;
               if(a == arr[i][0] && b == arr[i][1]) ans--;
               if(mp.find(val) != mp.end()) ans += mp[val];
            }
        }
        return ans/2;
    }
};
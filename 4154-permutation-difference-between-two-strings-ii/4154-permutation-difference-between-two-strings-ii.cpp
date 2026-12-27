#define ll long long int
class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        ll n = s.size();
        unordered_map<char,vector<int>>mp1;
        unordered_map<char,vector<int>>mp2;
        for(int i=0;i<n;i++){
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        ll ans = 0;
        for(char ch = 'a';ch<='z';ch++){
            if(mp1[ch].size()){
                vector<int>temp1 = mp1[ch];
                vector<int>temp2 = mp2[ch];
                int sz = temp1.size();
                for(int i=0;i<sz;i++){
                    ans += abs(temp1[i] - temp2[i]);
                }
            }
        }
        return ans;
    }
};
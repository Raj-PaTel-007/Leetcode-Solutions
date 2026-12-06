class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int,int>mp;
        int x = 1;
        for(auto it : deck){
            mp[it]++;
            x = mp[it];
        }
        for(auto it : mp){
            x = gcd(x,it.second);
        }
        if(x == 1) return false;
        return true;
    }
};
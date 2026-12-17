class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if(n == 0) return 0;
        unordered_map<char,int>mp;
        int i = 0;
        int j = 0;
        int ans = 1;
        while(j < n){
            mp[s[j]]++;
            while(i < j && mp[s[j]] > 1){
                mp[s[i]]--;
                i++;
            }
            ans = max(ans,j-i+1);
             j++;
        }
        return ans;
    }
    
};
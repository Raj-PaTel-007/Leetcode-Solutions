class Solution {
public:
    int minDeletion(string s, int k) {
       int n = s.size();
       unordered_map<char,int>mp;
       for(auto it : s){
         mp[it]++;
       } 
       vector<pair<char,int>>vp;
       for(auto it : mp){
          vp.push_back({it.second,it.first});
       }
       sort(vp.begin(),vp.end());
       int ans = 0;
       int rem = vp.size() - k;
       if(rem > 0){
          for(int i=0;i<rem;i++){
             ans += vp[i].first;
          }
          return ans;
       }
       return 0;
    }
};
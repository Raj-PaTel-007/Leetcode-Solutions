class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       int n = s.size();
       int i = 0;
       bool flag = true;
       for(auto it : words){
          string temp = it;
          int sz = temp.size();
          for(int j=0;j<sz;j++){
            if(s[i] == temp[j]){
                i++;
            }
            else flag = false;
          }
          if(i == n) break;
       }
       if(i == n && flag) return true;
        return false;
    }
};
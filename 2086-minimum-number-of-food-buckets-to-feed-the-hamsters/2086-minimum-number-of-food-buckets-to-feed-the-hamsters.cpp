class Solution {
public:
    int minimumBuckets(string s) {
        int ans = 0;
        int n = s.size();
        for(int i=0;i<n;i++){
            if(s[i] == 'H'){
                bool falg = false;
                if(i > 0 && s[i-1] == '1'){
                    falg = true;
                } 
                if(!falg){
                    if(i + 1 < n && s[i+1] == '.'){
                        s[i+1] = '1';
                        ans++;
                        falg = true;
                    }
                    else if(i -1 >= 0 && s[i-1] == '.'){
                        s[i - 1] = '1';
                        ans++;
                        falg = true;
                    }
                }
                if(!falg) return -1;
            }
        }
        return ans;
    }
};
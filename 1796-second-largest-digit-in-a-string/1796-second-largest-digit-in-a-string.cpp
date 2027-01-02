class Solution {
public:
    int secondHighest(string s) {
        int mx1 = -1;
        int mx2 = -1;
        int n = s.size();
        for(int i=0;i<n;i++){
            if(s[i] < '0' || s[i] > '9') continue;
            if((s[i] - '0') > mx1){
                mx2 = mx1;
                mx1 = (s[i] - '0');
            }
            else if((s[i] - '0') > mx2){
                if(s[i] - '0' < mx1)
                mx2 = (s[i] - '0');
            }
        }
        return mx2;
    }
};
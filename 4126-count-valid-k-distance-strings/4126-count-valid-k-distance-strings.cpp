long long int M = 1e9 + 7;
class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans = 1;
        for(int i=1;i<=k;i++){
            ans = (ans * 26) % M;
        }
        for(int i=k+1;i<=n;i++){
            ans = (ans * 25) % M;
        }
        return ans;
    }
};
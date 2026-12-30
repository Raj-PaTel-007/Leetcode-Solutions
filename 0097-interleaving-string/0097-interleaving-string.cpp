class Solution {
public:
    int dp[102][102][3];
    int fun(int i,int j,int k,string s1,string s2,string s3,int cnt1,int cnt2,int prev){
        int a = s1.size();
        int b = s2.size();
        int c = s3.size();
        if(k == c){
            return i == a && j == b && abs(cnt1 - cnt2) <= 1;
        }
        if(i == a && j == b){
            return 0;
        }
        if(dp[i][j][prev] != -1) return dp[i][j][prev];
        int ans = 0;
        if(prev == 1){
            if(i < a && s1[i] == s3[k]) ans = ans | fun(i+1,j,k+1,s1,s2,s3,cnt1,cnt2,1);
            if(j < b && s2[j] == s3[k]) ans = ans | fun(i,j+1,k+1,s1,s2,s3,cnt1,cnt2+1,2);
        }
        else{
            if( i < a && s1[i] == s3[k]) ans = ans | fun(i+1,j,k+1,s1,s2,s3,cnt1+1,cnt2,1);
            if(j < b && s2[j] == s3[k]) ans = ans | fun(i,j+1,k+1,s1,s2,s3,cnt1,cnt2,2);
        }
        return dp[i][j][prev] = ans;
    }

    bool isInterleave(string s1, string s2, string s3) {
        bool ans = false;
        if(s1.size() == 0 && s2.size() == 0){
            return s3.size() == 0;
        }
        memset(dp,-1,sizeof(dp));
        if(s1[0] == s3[0]) ans = ans | fun(1,0,1,s1,s2,s3,1,0,1);
        if(s2[0] == s3[0]) ans = ans | fun(0,1,1,s1,s2,s3,0,1,2);
        return ans;
    }
};
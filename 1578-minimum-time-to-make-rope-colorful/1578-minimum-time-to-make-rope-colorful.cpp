class Solution {
public:
    int minCost(string s, vector<int>& arr) {
        int n = s.size();
        int ans = 0;
        int i = 0;
        bool flag = false;
        while(i<n){
            char el = s[i];
            int maxidx = -1;
            int mn = INT_MIN;
            int k = i;
            while(i<n && s[i] == el){
                if(arr[i] > mn){
                    maxidx = i;
                    mn = arr[i];
                }
                ans+=arr[i];
                i++;
                if(i == k+1) flag = false;
            }
            ans -= arr[maxidx];
            if(flag) i++;
        }
        return ans;
    }
};
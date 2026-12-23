class Solution {
public:
    int minSwapsCouples(vector<int>& row) {
        int ans = 0;
        int n = row.size();
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[row[i]] = i;
        }
        for(int i=0;i<n;i+=2){
            if(row[i] & 1){
                if(mp[row[i] - 1] != i+1){
                    ans++;
                    int idx = mp[row[i] - 1];
                    mp[row[i+1]] = idx;
                    mp[row[i] - 1] = i+1;
                    swap(row[idx],row[i+1]);
                }
            }
            else{
                if(mp[row[i] + 1] != i+1){
                    ans++;
                    int idx = mp[row[i] + 1];
                    mp[row[i+1]] = idx;
                    mp[row[i] + 1]  = i + 1;
                    swap(row[idx],row[i+1]);
                }
            }
            for(auto it : mp){
                cout << it.first << " " << it.second << endl;
            }
        }
        return ans;
    }
};
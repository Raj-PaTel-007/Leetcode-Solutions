class Solution {
public:
    int minLights(vector<int>& arr) {

        int length = arr.size();
        vector<int>diffrence(length,0);

        for(int i=0;i<length;i++){

            if(arr[i] > 0){

                int minIdx = max(0,i - arr[i]);
                int maxIdx = min(length - 1,i + arr[i]);

                diffrence[minIdx]++;

                if(maxIdx + 1 < length){
                    diffrence[maxIdx + 1]--;
                }

            }

        }

        vector<int>prefix(length);
        prefix[0] = diffrence[0];

        for(int i = 1; i < length; i++){
            prefix[i] = prefix[i-1] + diffrence[i];
        }

        int ans = 0;

        int idx = 0;

        while(idx < length){

            if(prefix[idx] <= 0){

                ans++;
                idx += 2;

            }
            
            idx++;

        }
        return ans;
    }
};
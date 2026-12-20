#define ll long long
class Solution {
public:

   long long fun1(vector<int>&nums){
       int n = nums.size();
       vector<int>pge(n);
       vector<int>nge(n);
       stack<int>st;
       for(int i=0;i<n;i++){
          while(!st.empty() && nums[st.top()] < nums[i]){
            st.pop();
          }
          if(st.empty()) pge[i] = -1;
          else pge[i] = st.top();
          st.push(i);
       }

      while(!st.empty()) st.pop();

       for(int i = n-1;i>=0;i--){
          while(!st.empty() && nums[st.top()] <= nums[i]){
            st.pop();
          }
          if(st.empty()) nge[i] = n;
          else nge[i] = st.top();
          st.push(i);
       }

      long long ans = 0;

      for(int i=0;i<n;i++){
          ll num1 = i - pge[i];
          ll num2 = nge[i] - i ;
          ans += nums[i]*num1*num2;
      }
      cout << ans << endl;
      return ans;
   }


   long long fun2(vector<int>&nums){
       int n = nums.size();
       vector<int>pse(n);
       vector<int>nse(n);
       stack<int>st;
       for(int i=0;i<n;i++){
          while(!st.empty() && nums[st.top()] > nums[i]){
            st.pop();
          }
          if(st.empty()) pse[i] = -1;
          else pse[i] = st.top();
          st.push(i);
       }

      while(!st.empty()) st.pop();

       for(int i = n-1;i>=0;i--){
          while(!st.empty() && nums[st.top()] >= nums[i]){
            st.pop();
          }
          if(st.empty()) nse[i] = n;
          else nse[i] = st.top();
          st.push(i);
       }

      long long ans = 0;

      for(int i=0;i<n;i++){
          ll num1 = i - pse[i];
          ll num2 = nse[i] - i ;
          ans += nums[i]*num1*num2;
      }
      cout << ans << endl;
      return ans;
   }


    long long subArrayRanges(vector<int>& nums) {
        ll ans1 = fun1(nums);
        ll ans2 = fun2(nums);
        return ans1 - ans2;
    }
};
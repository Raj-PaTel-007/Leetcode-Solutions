class Solution {
public:
    long long minEnd(int n, int x) {
        int pp =x;
        n--;
       string a = "";
       while(n > 0){
         if(n&1){
            a+='1';
         }
         else{
            a += '0';
         }
         n = n/2;
       }
       string b = "";
       while(x > 0){
         if(x & 1){
            b += '1';
         }
         else{
            b += '0';
         }
         x = x/2;
       }
       long long ans= 0;
       int i = 0;
       int j = 0;
       int idx = 0;
       cout << a << " " << b;
       swap(a,b);
       while( i< a.size() && j < b.size()){
          if(a[i] == '1'){
              ans = ans | (1LL << idx);
              i++;
          }
          else{
            if(b[j] == '1'){
                ans = ans | (1LL << idx);
            }
            j++;
            i++;
          }
          idx++;
       }
       while(j < b.size()){
         if(b[j] == '1'){
            ans = ans | (1LL << idx);
         }
         j++;
         idx++;
       }
       return (ans|pp);
    }
};
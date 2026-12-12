class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       long long base =100000;
       long long  m1=0;
       long long m2=0;
       for(int num:nums){
         long long x = abs(num);
         if(x>m1){
            m2=m1;
            m1 =x;
         }
         else if(x>m2){
            m2 =x;
         }
       }
       long long ans = (long long)(m1*m2*base);
return ans;
    }
};
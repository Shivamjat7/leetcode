class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n==0)return 1;
        int ans =0;
    
        while(n>1){
            int num =9;
            int x =n;
            int cnt = 9;
            while(x>1){
               cnt*=num;
               num--;
               x--;
            }
            n--;
            ans+=cnt;
        }
        return ans+10;
    }
};
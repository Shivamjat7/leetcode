class Solution {
public:
    const int MOD =1e9+7;
    bool check(long long num,int n,int a,int b){
       long long lcm = 1LL*a*b/gcd(a,b);

      long long cnt=num/a+num/b - num/lcm;
        return cnt>=n;

    }
    int nthMagicalNumber(int n, int a, int b) {
        long long low =1;
        long long high = 1e18;
        while(low<high){
            long long mid = low+(high-low)/2;
            if(check(mid,n,a,b))high=mid;
            else low = mid+1;
        }
        return low%MOD;
    }
};
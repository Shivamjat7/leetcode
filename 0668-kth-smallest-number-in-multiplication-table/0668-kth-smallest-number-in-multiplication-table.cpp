class Solution {
public:
    bool check(int x ,int m,int n,int k){
        int cnt =0;
        for(int i=1;i<=m;i++){
            cnt+=min(n,x/i);
        }
        return cnt>=k;
    }
    int findKthNumber(int m, int n, int k) {
        int low =1;
        int high =m*n;
        while(low<high){
            int mid = low +(high-low)/2;
            if(check(mid,m,n,k)){
                high=mid;
            }
            else low = mid+1;
        }
        return low;
    }
};
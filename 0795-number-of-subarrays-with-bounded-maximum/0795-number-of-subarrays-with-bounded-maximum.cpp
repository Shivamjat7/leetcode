class Solution {
public:
    int count(vector<int>&nums,int mx){
        int l=0,r=0;
        int m = INT_MIN;
        int cnt=0;
        while(r<nums.size()){
            m = max(nums[r],m);
            if(m<=mx){
                cnt+=r-l+1;
            }else{
                m=INT_MIN;
                l=r+1;
            }
            r++;
        }
        return cnt;
    }
    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {
        return count(nums,right)-count(nums,left-1);
    }
};
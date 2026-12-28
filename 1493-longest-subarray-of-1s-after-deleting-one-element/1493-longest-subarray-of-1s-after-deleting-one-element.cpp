class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans=0;
        int left =0;
        int right =0;
        bool deleted=false;
        bool zero=false;
        while(right<nums.size()){
            if(nums[right]==0){
                zero=true;
                if(deleted){
                    while(nums[left]!=0){
                       left++;
                    }
                    left++;
                    deleted=false;
                }
                deleted=true;
            }
            if(deleted){
                ans=max(ans,right-left);
            }else ans = max(ans,right-left+1);
            right++;
        }
        return zero?ans:ans-1;
    }
};
class Solution {
public:
    int minMoves2(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans =0;
        int x =nums[nums.size()/2];
    
       
        for(int num:nums)ans+=abs(num-x);
        return ans;
    }
};
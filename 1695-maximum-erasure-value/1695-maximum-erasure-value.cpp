class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_set<int>st;
        int l=0,r=0;
        long long sum=0;
        long long ans =0;
        while(r<nums.size()){
            while(st.count(nums[r])){
                sum-=nums[l];
                st.erase(nums[l]);
                l++;
            }
            st.insert(nums[r]);
            sum+=nums[r];
            r++;
            ans = max(ans,sum);
        }
        return ans;
    }
};
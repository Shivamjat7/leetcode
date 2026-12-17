class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int>st;
        int i =0,j=0;
        while(j<nums.size()){
            int val = nums[j];
            if(st.find(val)!=st.end())return true;
            st.insert(val);
            if(st.size()>k){
                st.erase(nums[i++]);
            }
            j++;
        }
        return false;
    }
};
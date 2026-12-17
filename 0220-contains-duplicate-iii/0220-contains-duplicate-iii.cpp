class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        int i=0;
        int j=0;
        int n = nums.size();
        multiset<int>st;
        while(j<n){
            int val = nums[j];
            auto it = st.lower_bound(val);
            if(it != st.end() && abs((long long)*it-val)<=valueDiff) return true;

        if(it != st.begin()){
       auto prev = it;
           prev--;
          if(abs((long long)*prev-val)<=valueDiff) return true;
}
            st.insert(val);
            if(st.size()>indexDiff){
                st.erase(nums[i]);
                i++;
            }
            j++;
        }
        return false;
    }
};
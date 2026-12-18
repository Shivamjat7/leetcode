class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        int n =nums.size();
        vector<long long> prefix(n+1,0),pse(n),nse(n);
        stack<int>st;
        int MOD=1e9+7;

        for(int i=0;i<n;i++) prefix[i+1]+=prefix[i]+nums[i];
        for(int i=0;i<n;i++){
            while(!st.empty()&& nums[st.top()]>nums[i])st.pop();
            pse[i]=st.empty()?-1:st.top();
            st.push(i);
        }
        while(!st.empty())st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&& nums[st.top()]>=nums[i])st.pop();
            nse[i]=st.empty()?n:st.top();
            st.push(i);
        }
        long long ans =0;

        for(int i =0;i<n;i++){
            int l = pse[i]+1;
            int r= nse[i]-1;
            long long sum =prefix[r+1]-prefix[l];
            long long val = nums[i];
            long long cnt = (val*sum);
            ans = max(ans,cnt);

        }
        return ans%MOD;
    }
};
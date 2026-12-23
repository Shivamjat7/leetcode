class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int numSum = accumulate(nums.begin(),nums.end(),0);
        long long prev=0;
        int n =nums.size();
        for(int i =0;i<n;i++) prev+=i*nums[i];
        int k =1;
        long long ans =prev;
        for(int i=0;i<n;i++){
            long long curr =prev+numSum - n*nums[n-k];
            k++;
            ans = max(ans,prev);
            prev =curr;
        }
        
        return ans;
    }
};
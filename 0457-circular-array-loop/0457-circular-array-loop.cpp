class Solution {
public:
    int next(vector<int>&nums,int i){
        int n = nums.size();
        return ((i+nums[i])%n+n)%n;
    }
    bool circularArrayLoop(vector<int>& nums) {
        int n = nums.size();
        for(int i =0;i<n;i++){
            int slow =i,fast =i;
            bool dir =nums[i]>0;
            while(true){
                int s = next(nums,slow);
                int f = next(nums,fast);
                if(nums[i]*nums[s]<0|| nums[i]*nums[f]<0)break;
                int ff= next(nums,f);
                if(nums[i]*nums[ff]<0)break;
                slow = s;
                fast = ff;
                if(slow ==fast){
                    if(slow!=next(nums,slow))return true;
                    break;
                }
                
            }
        }
        return false;
    }
};
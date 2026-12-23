class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        int ans=0;
        int n =timeSeries.size();
        for(int i=0;i<n-1;i++){
            if(timeSeries[i+1]-timeSeries[i]+1>duration){
                ans+=duration;
            }else{
                ans+=timeSeries[i+1]-timeSeries[i];
            }
        }
        ans+=duration;

        
        return ans;
    }
};
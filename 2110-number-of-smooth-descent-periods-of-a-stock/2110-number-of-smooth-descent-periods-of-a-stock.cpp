class Solution {
public:
    long long getDescentPeriods(vector<int>& prices) {
        
        long long ans =1;
        int j=0;
        for(int i=1;i<prices.size();i++ ){
            if(prices[i]+1==prices[i-1]){
                ans+=i-j+1;
            }else{
                j=i;
                ans++;
            }
        }
        return ans;
    }
};
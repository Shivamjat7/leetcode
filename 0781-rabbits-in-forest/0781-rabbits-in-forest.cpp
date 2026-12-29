class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int>mp;
        int n = answers.size();
        for(int num:answers)mp[num]++;
        int ans =0;
        for(auto [num,freq]:mp){
           int  mx =num+1;
           int group=(freq+mx-1)/mx;
           ans+=group*mx;
        }
        
      
        return ans;
    }
};
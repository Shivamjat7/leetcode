class Solution {
public:
    
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
      vector<int>ans;
      sort(potions.begin(),potions.end());
      for(int spell :spells){
        long long target = (success+spell-1)/spell;
        int idx = lower_bound(potions.begin(),potions.end(),target)-potions.begin();
        int cnt =potions.size()-idx;
        ans.push_back(cnt);
      }
      return ans;
    }
};
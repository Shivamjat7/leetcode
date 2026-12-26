class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>st;
        vector<int>ans;
        for(int bulb:bulbs){
            if(st.count(bulb))st.erase(bulb);
            else st.insert(bulb);
        }
        for(auto it:st){
            ans.push_back(it);
        }
        return ans;
    }
};
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int>mp;
        for(char ch:s1) mp[ch]++;
        int left =0;
        int right =0;
        unordered_map<char,int>window;
        while(right<s2.size()){
            char ch = s2[right];
            window[ch]++;
            while(window[ch]>mp[ch]){
                window[s2[left]]--;
                if(window[s2[left]]==0)window.erase(s2[left]);
                left++;
            }
            
            if(window.size()==mp.size()){
                if(window ==mp)return true;
            }
            right++;
        }
        return false;

    }
};
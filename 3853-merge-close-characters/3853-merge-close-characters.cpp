class Solution {
public:
    string mergeCharacters(string s, int k) {
        vector<int>lastseen(26,-1);
        string ans="";
        for(char ch:s){
            int i = ch-'a';
            int curr = ans.size();
            if(lastseen[i]!=-1 && curr -lastseen[i]<=k)continue;
            ans+=ch;
            lastseen[i]=curr;
        }
        return ans;
    }
};
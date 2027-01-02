class Solution {
public:
    string longestWord(vector<string>& words) {
        sort(words.begin(),words.end());
        unordered_set<string>st(words.begin(),words.end());
        int mx=0;
        string ans;
        for(string str:words){
            string temp ="";
           int cnt =0;
            for(char ch:str){
                temp+=ch;
                if(st.count(temp)){
                    cnt++;
                }else break;
                
            }
            if(cnt>mx){
                mx=cnt;
                ans = str;
            }
        }return ans;
    }
};
class Solution {
public:
    string replaceWords(vector<string>& dictionary, string s) {
        unordered_set<string>st(dictionary.begin(),dictionary.end());
        string ans ="";
        string word ="";
        int n = s.size();
        int i=0;
        while(i<=n){
            if(i==n || s[i]==' '){
                ans+=word;
                if(i!=n)ans+=" ";
                word="";
                i++;
                continue;
            }
            if(st.count(word)){
                ans+=word;
                word="";
                while(i<=n && s[i]!=' '){
                    i++;
                }
                if(i<n) ans+= ' ';
                i++;
            }
          if(i<n)  word+=s[i];
          i++;
        }
        return ans;
    }
};
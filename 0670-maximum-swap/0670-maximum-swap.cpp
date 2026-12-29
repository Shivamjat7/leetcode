class Solution {
public:
    int maximumSwap(int num) {
        string str = to_string (num);
        int ans = num;
        for(int i=0;i<str.size();i++){
            for(int j=i+1;j<str.size();j++){
                swap(str[i],str[j]);
                int x = stoi(str);
                ans= max(ans,x);
                swap(str[i],str[j]);
            }
        }
        return ans;
    }
};
class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(),tokens.end());
        int score=0;
        int left =0;
        int right =tokens.size()-1;
        int ans =0;
        while(left<=right){
            while(left<=right && power>=tokens[left]){
                power-=tokens[left++];
                score++;
                ans=max(ans,score);
            }
            while(score>0 && left<=right && power<tokens[left]){
                power+=tokens[right--];
                score--;
            }
            if(score==0 && power<tokens[left])break;
        }
        return ans;
    
    }
};
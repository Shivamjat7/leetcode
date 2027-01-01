class Solution {
public:
    unordered_map<int,bool>dp;
    bool can(int mx,int used,int total){
        if(total<=0)return false;
        if(dp.count(used))return dp[used];
        for(int i =1;i<=mx;i++){
            if(!(used&(1<<i))){
                if(i>=total) return dp[used]=true;
                bool op = can (mx,used|1<<i,total-i);
                if(!op) return dp[used]=true;
            }
        }
        return dp[used]=false;
    }
    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        if(maxChoosableInteger*(maxChoosableInteger+1)/2 < desiredTotal)
    return false;
        if(desiredTotal<=maxChoosableInteger)return true;
        return can(maxChoosableInteger,0,desiredTotal);
    }
};
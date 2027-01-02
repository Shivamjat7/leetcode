class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        queue<pair<string,int>>q;
        q.push({"0000",0});
        unordered_set<string>st(deadends.begin(),deadends.end());
        if(st.count("0000"))return -1;
        unordered_set<string>vis;
        vis.insert("0000");
    
        while(!q.empty()){
            auto[code,moves] = q.front();
            q.pop();
            if(code==target){
                return moves;
                }
            for(int i =0;i<4;i++){
                char original = code[i];
                code[i]=((original-'0')+1)%10+'0';
                if(!st.count(code)&&!vis.count(code)){
                q.push({code,moves+1});
                vis.insert(code);}
                code[i]=((original-'0')+9)%10+'0';
                if(!st.count(code)&& !vis.count(code)){
                q.push({code,moves+1});
                vis.insert(code);}
                code[i]=original;

            }
        }
        return -1;
    }
};
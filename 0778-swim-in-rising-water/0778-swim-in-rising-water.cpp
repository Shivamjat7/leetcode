class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n =grid.size();
        vector<vector<int>>dist(n,vector<int>(n,1e9));
        using state = pair<int ,pair<int,int>>;
        priority_queue<state,vector<state>,greater<state>>pq;
        dist[0][0]=grid[0][0];
        int delrow[] = {-1,0,1,0};
        int delcol[]={0,1,0,-1};
        pq.push({grid[0][0],{0,0}});
        while(!pq.empty()){
            auto t = pq.top().first;
            auto [row,col]= pq.top().second;
            pq.pop();
            if(t>dist[row][col])continue;
            for(int i =0;i<4;i++){
                int r = row + delrow[i];
                int c = col + delcol[i];
                if(r<n && r>=0 && c<n && c>=0){
                int newtime = max(t,grid[r][c]);
                if(newtime<dist[r][c]){
                    pq.push({newtime,{r,c}});
                    dist[r][c]=newtime;}
                    
                }
            }
        }
        return dist[n-1][n-1];
    }
};
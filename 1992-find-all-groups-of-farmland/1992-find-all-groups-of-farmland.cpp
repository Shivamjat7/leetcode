class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        vector<vector<int>>ans;
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i =0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]&& !vis[i][j]){
                    queue<pair<int,int>>q;
                    int r1=i,c1=j;
                    int r2=i,c2=j;
                    q.push({i,j});
                    vis[i][j]=1;
                    while(!q.empty()){
                        auto[row,col]=q.front();q.pop();
    
                        r1=min(r1,row);
                        c1 =min(c1,col);
                        r2=max(r2,row);
                        c2=max(c2,col);
                        for(int k=0;k<4;k++){
                            int nr= row+delrow[k];
                            int nc =col +delcol[k];
                            if(nr>=0 && nc>=0 && nr<m && nc<n && !vis[nr][nc]&& land[nr][nc]){
                               vis[nr][nc]=1;
                                q.push({nr,nc});
                            }
                        }
                    }
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }
        return ans;
    }
};
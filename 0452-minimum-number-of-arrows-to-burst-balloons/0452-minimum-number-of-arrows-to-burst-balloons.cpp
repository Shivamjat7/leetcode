class Solution {
public:
    
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(),points.end(),[&](auto a,auto b){return a[0]<b[0];});
        vector<int>last =points[0] ;
        int cnt=1;
        for(int i=0;i<points.size();i++){
            vector<int>point = points[i];
            
            if(last[1]>=point[0]){
                last[0]=max(last[0],point[1]);
                last[1]=min(last[1],point[1]);
            }
            else {
                last =point;
                cnt++;
            }
        }
        return cnt;
    }
};
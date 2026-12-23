
class Solution {
public:
    bool isRectangleCover(vector<vector<int>>& rectangles) {

        set<pair<int,int>>st;

        int x1=INT_MAX,y1=INT_MAX;
        int x2=INT_MIN,y2=INT_MIN;

        long long Area=0;

        for(int i=0;i<rectangles.size();i++){

            vector<int>rec=rectangles[i];

            x1=min(x1,rec[0]);
            y1=min(y1,rec[1]);
            x2=max(x2,rec[2]);
            y2=max(y2,rec[3]);

            long long area=1LL*(rec[2]-rec[0])*(rec[3]-rec[1]);
            Area+=area;

            vector<pair<int,int>>corners={
                {rec[0],rec[1]},
                {rec[0],rec[3]},
                {rec[2],rec[3]},
                {rec[2],rec[1]}
            };

            for(auto p:corners){
                if(st.count(p)) st.erase(p);
                else st.insert(p);
            }
        }

        long long mxArea=1LL*(x2-x1)*(y2-y1);

        if(mxArea!=Area) return false;

        if(st.size()!=4) return false;

        return st.count({x1,y1}) &&
               st.count({x1,y2}) &&
               st.count({x2,y2}) &&
               st.count({x2,y1});
    }
};

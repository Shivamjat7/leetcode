class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& first, vector<vector<int>>& second) {
        vector<vector<int>>ans;
        int i=0,j=0;
        int m = first.size();
        int n = second.size();

        while(i<m && j<n){
            vector<int>a = first[i],b =second[j],x;
            if(a[1]>=b[0] && b[1]>=a[0]){
                x={max(a[0],b[0]),min(a[1],b[1])};
                ans.push_back(x);
            }
            if( a[1]<b[1])i++;
            else j++; 
            

        }
        return ans;
    }
};
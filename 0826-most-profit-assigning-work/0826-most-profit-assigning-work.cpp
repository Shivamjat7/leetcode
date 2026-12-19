class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        vector<vector<int>>vec;
        int n = difficulty.size();
        int m = worker.size();
        for(int i =0;i<n;i++){
            vec.push_back({difficulty[i],profit[i]});
        }
        sort(vec.begin(),vec.end(),[&](auto a,auto b){
            if(a[0]==b[0])return a[1]>b[1];
            return a[0]<b[0];
        });
        sort(worker.begin(),worker.end());
        long long ans=0;
        int i =0;
        int j=0;
        int mxp=0;
        int cnt=0;
        while(i<n&&j<m){
            if(vec[i][0]<=worker[j]){
                mxp=max(mxp,vec[i][1]);
                i++;
            }else{
                ans+=mxp;
                j++;
                cnt++;
            }
        }
        while(cnt<m){cnt++;
        ans+=mxp;
        }
        return ans;
    }
};
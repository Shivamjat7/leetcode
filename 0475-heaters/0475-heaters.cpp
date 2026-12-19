class Solution {
public:
    bool check(int r,vector<int>&houses,vector<int>&heaters){
        int i=0;
        int j=0;
        while(i<houses.size()&&j<heaters.size()){
            int house= houses[i];
            int heat= heaters[j];
            if(house>=heat-r && house<=heat+r){
                i++;
            }else if( house>heat+r){
                j++;
            }else return false;


        }
       
        return i==houses.size();
    }
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(houses.begin(),houses.end());
        sort(heaters.begin(),heaters.end());
        int low =0;

        int high =1e9;
        while(low<high){
            int mid= low+(high-low)/2;
            if(check(mid,houses,heaters)){
                high=mid;
            }else low=mid+1;
        }
        return low;
    }
};
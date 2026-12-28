class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        double avg =0;
        int ans =0;
        int n = arr.size();
        for(int i=0;i<k;i++){
            avg+= (double)arr[i]/k;
        }
        for(int i =k;i<n;i++){
            if(avg>=threshold){
                ans++;
            }
            avg-=(double)arr[i-k]/k;
            avg+=(double)arr[i]/k;
        }
        if(avg>=threshold)ans++;
        return ans;
    }
};
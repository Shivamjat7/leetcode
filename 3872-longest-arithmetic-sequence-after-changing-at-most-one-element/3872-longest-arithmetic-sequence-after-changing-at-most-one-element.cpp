class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int>pref(n,2),suff(n,2);
        suff[n-1]=1;
        pref[0]=1;
        vector<int>diff(n,0);
        for(int i =1;i<n;i++){
            diff[i]=nums[i]-nums[i-1];
        }
        for(int i=2;i<n;i++){
            if(diff[i]==diff[i-1]){
                pref[i]=pref[i-1]+1;
            }
        }
        for(int i=n-3;i>=0;i--){
            if(diff[i+1]==diff[i+2]){
                suff[i]=suff[i+1]+1;
            }
        }
        int ans =3;
        for(int i=0;i<n;i++){
            ans =max(ans, max(pref[i],suff[i]));
            if(i>0){
                ans = max(ans,pref[i-1]+1);
            }
            if(i<n-1){
                ans = max(ans,suff[i+1]+1);
            }
            if(i>0 && i<n-1){
                int d = nums[i+1]-nums[i-1];
                if(d%2==0){
                    d = d/2;
                    int k = 3;
                    if(i>1 && d==diff[i-1]){
                        k+=pref[i-1]-1;
                    }
                    if(i<n-2 && d== diff[i+2]){
                        k+=suff[i+1]-1;
                    }
                    ans = max(ans,k);
                }
            }
            

        }
        
      return ans;

    }
};
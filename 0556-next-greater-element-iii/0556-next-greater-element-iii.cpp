class Solution {
public:
    int nextGreaterElement(int n) {
        vector<int>num;
        int original = n;
        while(n>0){
            int d = n%10;
            n=n/10;
            num.push_back(d);
        }
        reverse(num.begin(),num.end());
        
        int i = num.size()-1;
        while(i>0 && num[i-1]>=num[i]){
            i--;
        }
        if(i==0)return -1;
         int j = num.size()-1;

    while(num[j]<=num[i-1]){
        j--;
    }

            swap(num[i-1],num[j]);
            sort(num.begin()+i,num.end());
        
        long long ans =0;
        for(auto x:num){
            ans=ans*10+x;
        }
        return ans>original&& ans<=INT_MAX?ans:-1;

    }
};
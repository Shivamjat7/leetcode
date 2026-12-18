class Solution {
public:
   
   
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        for(int a:asteroids){
            while(!st.empty() && st.top()>0 && a<0 && (abs(st.top())<abs(a))){
                st.pop();
            }
            if(!st.empty() && (st.top()>0 && a<0) && abs(a)==abs(st.top())){
                st.pop();
                continue;
            }
            if(!st.empty()&& (st.top()>0&& a<0) && abs(st.top())>abs(a))continue;
            st.push(a);
        }
        vector<int>ans(st.size());
        for(int i=ans.size()-1;i>=0;i--){
            ans[i]=st.top();
            st.pop();
        }
        return ans;
        
    }
};
class StockSpanner {
    vector<int>arr;
    stack<int>st;
public:
    
    StockSpanner() {
        
    }
    
    int next(int price) {
        arr.push_back(price);
        while(!st.empty()&& arr[st.top()]<=price){
            st.pop();
        }
        int ans = st.empty()?arr.size():arr.size()-1 -st.top();
        st.push(arr.size()-1);
        return ans;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
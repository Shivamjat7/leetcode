class SmallestInfiniteSet {
public:
    set<int>st;
    int num=1;
    SmallestInfiniteSet() {
        
    }
    
    int popSmallest() {
        if(st.empty()){
            return num++;
        }
        int x = *st.begin();
        st.erase(x);
        return x;
    }
    
    void addBack(int x) {
        if(x<num)
        st.insert(x);
    }
};

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */
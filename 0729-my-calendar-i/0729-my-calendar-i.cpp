class MyCalendar {
public:
    set<pair<int,int>>st;
    MyCalendar() {
        
    }
    
    bool book(int start, int end) {
        pair<int,int>event{start,end};
        auto nextEvent = st.lower_bound(event);
        if(nextEvent!=st.end()&& nextEvent->first<end)return false;
        if(nextEvent!=st.begin()){
            auto prevEvent = --nextEvent;
            if(prevEvent->second>start){
                return false;
            }
        }
        st.insert(event);
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */
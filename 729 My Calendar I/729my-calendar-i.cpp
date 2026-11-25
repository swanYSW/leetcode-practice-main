class MyCalendar {
public:
    map<int,int> hash;
    MyCalendar() {
        
    }
    
    bool book(int startTime, int endTime) {
        map<int,int>::iterator iter = hash.lower_bound(startTime);
        if(iter != hash.end() && iter->first < endTime)
        {
            return false;
        }    
        if(iter != hash.begin())
        {
            iter--;
            if(iter->second > startTime)
            {
                return false;
            }
        }

        hash[startTime] = endTime;
        return true;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */
typedef pair<int,int> Pair;

class MyCalendar {
public:
    vector<Pair> duplicate;
    MyCalendar() {
        
    }

    bool isOverlap(Pair item1, Pair item2)
    {
        return max(item1.first, item2.first) < min(item1.second, item2.second);
    }

    bool book(int startTime, int endTime) {
        for(Pair& item : duplicate)
        {
            if(isOverlap(item, Pair(startTime, endTime)))
            {
                return false;
            }
        }
        duplicate.push_back(Pair(startTime, endTime));
        return true;
    }
};

class MyCalendarTwo {
public:
    vector<Pair> single;
    
    MyCalendarTwo() {
    }
    
    bool book(int startTime, int endTime) {
        MyCalendar calendar;
        for(Pair& item : single)
        {
            if(calendar.isOverlap(item, Pair(startTime, endTime)))
            {
                Pair overlap = Pair(max(item.first, startTime), min(item.second, endTime));
                if(!calendar.book(overlap.first, overlap.second))
                {
                    return false;
                }
            }
        }
        single.push_back(Pair(startTime, endTime));
        return true;
    }
};

/**
 * Your MyCalendarTwo object will be instantiated and called as such:
 * MyCalendarTwo* obj = new MyCalendarTwo();
 * bool param_1 = obj->book(startTime,endTime);
 */
/**
 * Definition for an interval.
 * struct Interval {
 *     int start;
 *     int end;
 *     Interval() : start(0), end(0) {}
 *     Interval(int s, int e) : start(s), end(e) {}
 * };
 */
// CAUTION: the overlap range is +1
// two way:
// 1. Insert interval: add O(n), get O(1)
// 2. BST add O(lgN), get O(N)
class SummaryRanges {
public:
    map<int, Interval> hash;
    /** Initialize your data structure here. */
    SummaryRanges() {
        
    }
    
    void addNum(int val) {
        int start = val;
        int end = val;
        auto iter = hash.lower_bound(start);
        if(iter != hash.begin())
        {
            auto leftIter = iter;
            leftIter--;
            Interval left = leftIter->second;
            if(left.end + 1 >= start)
            {
                start = left.start;
                end = max(end, left.end);
                hash.erase(leftIter);
            }
        }
        
        while(iter != hash.end())
        {
            auto rightIter = iter;
            Interval right = rightIter->second;
            if(end + 1 >= right.start)
            {
                end = max(end, right.end);
                ++iter;
                hash.erase(rightIter);
            }
            else
            {
                break;
            }
        }
        
        hash[start] = Interval(start, end);
    }
    
    vector<Interval> getIntervals() {
        vector<Interval> ret;
        for(auto& item : hash)
        {
            ret.push_back(item.second);
        }
        
        return ret;
    }
};

/**
 * Your SummaryRanges object will be instantiated and called as such:
 * SummaryRanges* obj = new SummaryRanges();
 * obj->addNum(val);
 * vector<Interval> param_2 = obj->getIntervals();
 */
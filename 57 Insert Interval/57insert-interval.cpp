/**
 * Definition for an interval.
 * struct Interval {
 *     int start;
 *     int end;
 *     Interval() : start(0), end(0) {}
 *     Interval(int s, int e) : start(s), end(e) {}
 * };
 */
class Solution {
public:
    vector<Interval> insert(vector<Interval>& intervals, Interval newInterval) {
        vector<Interval> ret;
        if(intervals.empty())
        {
            return {newInterval};
        }
        
        int n = intervals.size();
        for(int i = 0; i < n; i++)
        {
            if(intervals[i].end < newInterval.start)
            {
                ret.push_back(intervals[i]);
            }
            else if(newInterval.end < intervals[i].start)
            {
                ret.push_back(newInterval);
                for(int j = i; j < n; j++)
                {
                    ret.push_back(intervals[j]);
                }
                return ret;
            }
            else
            {
                int start = min(newInterval.start,intervals[i].start);
                int end = max(newInterval.end, intervals[i].end);
                newInterval = Interval(start, end);
            }
        }
        
        ret.push_back(newInterval);
        return ret;
    }
};
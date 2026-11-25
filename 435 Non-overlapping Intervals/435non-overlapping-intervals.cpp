/**
 * Definition for an interval.
 * struct Interval {
 *     int start;
 *     int end;
 *     Interval() : start(0), end(0) {}
 *     Interval(int s, int e) : start(s), end(e) {}
 * };
 */
     bool isLess(const Interval& left, const Interval& right)
    {
        return left.start < right.start;
    }
class Solution {
public:

    int eraseOverlapIntervals(vector<Interval>& intervals) {
        int n = intervals.size();
        if(intervals.empty() || n == 1)
        {
            return 0;
        }
        
        sort(intervals.begin(), intervals.end(), isLess);
        Interval prev = intervals[0];
        int count = 0;
        for(int i = 1; i < n; i++)
        {
            Interval current = intervals[i];
            if(current.start < prev.end)
            {
                count++;
                current = Interval(current.start, min(current.end, prev.end));
            }
            
            prev = current;
        }
        
        return count;
    }
};
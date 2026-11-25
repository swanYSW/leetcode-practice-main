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
    vector<int> findRightInterval(vector<Interval>& intervals) {
        vector<int> ret;
        if(intervals.empty())
        {
            return ret;
        }
        int n = intervals.size();
        map<int,int> hash;
        for(int i = 0; i < n; i++)
        {
            hash[intervals[i].start] = i;
        }
        
        for(int i = 0; i < n; i++)
        {
            int key = intervals[i].end;
            map<int,int>::iterator iter = hash.lower_bound(key);
            if(iter == hash.end())
            {
                ret.push_back(-1);
            }
            else
            {
                ret.push_back(iter->second);
            }
        }
        
        return ret;
    }
};
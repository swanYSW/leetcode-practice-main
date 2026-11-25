class Solution {
public:
    // FOLLOW UP: 
    // Four way: normal merge, sweep line, tree set, priority_queue
    // Leetcode: Interval List Intersections - Intersect Two Sorted Interval Lists
    // LintCode: Merge Two Sorted Interval Lists
    // Intersect Intervals
    // Employee Free Time
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ret;
        if(intervals.empty())
        {
            return ret;
        }

        map<int,int> hash;
        for(vector<int>& interval : intervals)
        {
            hash[interval[0]]++;
            hash[interval[1]]--;
        }

        int total = 0;
        int start = -1;
        for(auto& iter : hash)
        {
            if(total == 0)
            {
                start = iter.first;
            }
            total += iter.second;
            if(total == 0)
            {
                ret.push_back({start, iter.first});
            }
        }
        return ret;
    }
};
class Interval {
public:
    Interval(int s, int e, int p) : start(s), end(e), profit(p) {}
    int start;
    int end;
    int profit;
};

bool isMore(const Interval& left, const Interval& right)
{
    return left.end < right.end;
}

class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        if(startTime.empty() || endTime.empty() || profit.empty())
        {
            return 0;
        }
        
        int n = startTime.size();
        vector<Interval> intervals;
        for(int i = 0; i < n; i++)
        {
            intervals.push_back(Interval(startTime[i], endTime[i], profit[i]));
        }
        
        sort(intervals.begin(), intervals.end(), isMore);
        vector<int> vec(n, 0);
        map<int, int> hash; // contain all interals met so far's end time -> idx
        for(int i = 0; i < n; i++)
        {
            Interval interval = intervals[i];
            // candidate1
            vec[i] = i-1 >= 0 ? vec[i-1] : 0;
            int candidate = interval.profit;
            auto iter = hash.upper_bound(interval.start);
            if(iter != hash.begin())
            {
                iter--;
                candidate += vec[iter->second];
            }
            
            vec[i] = max(vec[i], candidate);
            hash[interval.end] = i;
        }
        
        return vec[n-1];
    }
};
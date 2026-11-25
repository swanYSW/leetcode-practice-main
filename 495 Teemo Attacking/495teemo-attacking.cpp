class Solution {
public:
    int findPoisonedDuration(vector<int>& timeSeries, int duration) {
        if(timeSeries.empty())
        {
            return 0;
        }

        int n = timeSeries.size();
        int prev = timeSeries[0];
        int total = 0;
        for(int i = 1; i < n; i++)
        {
            int current = timeSeries[i];
            if(prev + duration - 1 < current)
            {
                total += duration;
            }
            else
            {
                total += current - prev;
            }
            prev = current;
        }
        return total + duration;
    }
};
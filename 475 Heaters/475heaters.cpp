class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        if(houses.empty() || heaters.empty())
        {
            return 0;
        }
        
        int m = houses.size();
        int n = heaters.size();
        sort(heaters.begin(), heaters.end());
        int maxVal = 0;
        for(int i = 0; i < m; i++)
        {
            int minVal = INT_MAX;
            vector<int>::iterator iter = lower_bound(heaters.begin(), heaters.end(), houses[i]);
            if (iter != heaters.end())
            {
                minVal = min(minVal, *iter - houses[i]);
            }
            if(iter != heaters.begin())
            {
                minVal = min(minVal, houses[i] - *(iter-1));
            }

            maxVal = max(maxVal, minVal);
        }
        
        return maxVal;
    }
};
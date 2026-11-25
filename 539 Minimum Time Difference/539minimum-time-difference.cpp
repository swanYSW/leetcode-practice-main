class Solution {
public:
    // so many tricks
    int convert(const string& str)
    {
        int num1;
        int num2;
        char ch;
        stringstream ss(str);
        ss >> num1 >> ch >> num2;
        return num1 * 60 + num2;
    }
    int findMinDifference(vector<string>& timePoints) {
        if(timePoints.empty())
        {
            return 0;
        }
        
        int n = timePoints.size();
        int first = INT_MAX;
        int range = 24 * 60;
        vector<int> vec(range, 0);
        for(int i = 0; i < n; i++)
        {
            int idx = convert(timePoints[i]);
            first = min(first, idx);
            if(vec[idx] != 0)
            {
                return 0;
            }
            vec[idx] = 1;
        }
        int prev = first;
        int minVal = INT_MAX;
        for(int i = first+1; i < range; i++)
        {
            if(vec[i] == 0)
            {
                continue;
            }
            minVal = min(minVal, i - prev);
            prev = i;
        }
        
        return min(minVal, first + 24 * 60 - prev);
    }
};
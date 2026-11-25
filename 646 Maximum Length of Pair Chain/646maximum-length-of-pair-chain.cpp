    bool isLess(const vector<int>& left, const vector<int>& right)
    {
        return left[1] < right[1];
    }
// FOLLOW UP: sort not allowed, LIS
class Solution {
public:

    int findLongestChain(vector<vector<int>>& pairs) {
        if(pairs.empty())
        {
            return 0;
        }
        
        int n = pairs.size();
        sort(pairs.begin(), pairs.end(), isLess);
        int count = 1;
        int current = pairs[0][1];
        for(int i = 1; i < n; i++)
        {
            if(pairs[i][0] > current)
            {
                count++;
                current = pairs[i][1];
            }
        }
        
        return count;
    }
};
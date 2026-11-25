class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        if(arrays.empty())
        {
            return 0;
        }
        
        int m = arrays.size();
        int n = arrays[0].size();
        int minVal = arrays[0][0];
        int maxVal = arrays[0][n-1];
        int maxDiff = 0;
        for(int i = 1; i < m; i++)
        {
            vector<int> vec = arrays[i];
            n = vec.size();
            int minCandidate = vec[0];
            int maxCandidate = vec[n-1];
            maxDiff = max(maxDiff, abs(maxVal - minCandidate));
            maxDiff = max(maxDiff, abs(minVal - maxCandidate));
            maxVal = max(maxVal, maxCandidate);
            minVal = min(minVal, minCandidate);
        }
        
        return maxDiff;
    }
};
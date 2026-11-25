class Solution {
public:
    int smallestRangeI(vector<int>& A, int K) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        int minVal = INT_MAX;
        int maxVal = INT_MIN;
        for(int num : A)
        {
            minVal = min(minVal, num);
            maxVal = max(maxVal, num);
        }
        
        int range = maxVal - minVal;
        return max(0, range - 2 * K);
    }
};
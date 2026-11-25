class Solution {
public:
    // https://leetcode.com/problems/smallest-range-ii/discuss/173389/simple-C++-solution-with-explanation
    int smallestRangeII(vector<int>& A, int k) {
        if(A.empty())
        {
            return 0;
        }

        // CAUTION: cannot split case
        if(A.size() == 1)
        {
            return 0;
        }
        
        sort(A.begin(), A.end());
        int n = A.size();
        int leftMin = A[0] + k;
        int rightMax = A[n-1] - k;
        // CAUTION: 7 7 8
        int minDiff = A[n-1] - A[0];
        for(int i = 0; i < n-1; i++)
        {
            int leftMax = A[i] + k;
            int rightMin = A[i+1] - k;
            int candidate = max(leftMax, rightMax) - min(leftMin, rightMin);
            minDiff = min(minDiff, candidate);
        }

        return minDiff;
    }
};
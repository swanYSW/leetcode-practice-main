class Solution {
public:
    // circle generic way: 1. mirror 2. apply algo on mirror 3. if sum look for reverse 
    // Apply max sum on concatenated mirror take N^2
    int maxSubarraySumCircular(vector<int>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        int maxA = A[0];
        int maxC = A[0];
        int minA = A[0];
        int minC = A[0];
        // CAUTION: total start with A[0]
        int total = A[0];
        for(int i = 1; i < n; i++)
        {
            maxA = max(maxA + A[i], A[i]);
            maxC = max(maxC, maxA);
            minA = min(minA + A[i], A[i]);
            minC = min(minC, minA);
            total += A[i];
        }
        
        // CAUTION: minC == total means there is no valid cross result
        return total == minC ? maxC : max(maxC, total - minC);
    }
};
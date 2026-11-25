class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int n = A.size();
        vector<int> prev = A[0];
        for(int i = 1; i < n; i++)
        {
            vector<int> current(n,0);
            for(int j = 0; j < n; j++)
            {
                int left = j-1 >= 0 ? prev[j-1] : INT_MAX;
                int right = j+1 < n ? prev[j+1] : INT_MAX;
                current[j] = min(prev[j], min(left, right)) + A[i][j];
            }
            prev = current;
        }
        
        int minVal = INT_MAX;
        for(int i = 0; i < n; i++)
        {
            minVal = min(minVal, prev[i]);
        }
        
        return minVal;
    }
};
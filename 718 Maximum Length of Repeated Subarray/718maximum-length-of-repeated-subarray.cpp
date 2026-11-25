class Solution {
public:
    // Longest common substring: explorer m*n substrings
    // C[i][j] denote the max len of subarray ending on i,j
    int findLength(vector<int>& A, vector<int>& B) {
        int m = A.size();
        int n = B.size();
        vector<vector<int>> vec(m+1, vector<int>(n+1,0));
        int maxVal = 0;
        for(int i = 1; i <= m; i++)
        {
            for(int j = 1; j <= n; j++)
            {
                if(A[i-1] == B[j-1])
                {
                    vec[i][j] = vec[i-1][j-1] + 1;
                    maxVal = max(maxVal, vec[i][j]);
                }
            }
        }
        
        return maxVal;
    }
};
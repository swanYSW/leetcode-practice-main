class Solution {
public:
    // Different from Reshape the matrix
    vector<vector<int>> transpose(vector<vector<int>>& A) {
        if(A.empty())
        {
            return vector<vector<int>>();
        }
        
        int m = A.size();
        int n = A[0].size();
        vector<vector<int>> vec(n,vector<int>(m));
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                vec[j][i] = A[i][j];
            }
        }
        
        return vec;
    }
};
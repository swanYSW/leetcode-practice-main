class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        if(matrix.empty())
        {
            return 0;
        }
        
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int> > vec(m,vector<int>(n));
        int maxVal = 0;
        for(int i = 0; i < m; i++)
        {
            vec[i][0] = matrix[i][0] == '0' ? 0 : 1;
            maxVal = max(maxVal, vec[i][0]);
        }
        for(int j = 0; j < n; j++)
        {
            vec[0][j] = matrix[0][j] == '0' ? 0 : 1;
            maxVal = max(maxVal, vec[0][j]);
        }
        
        
        for(int i = 1; i < m; i++)
        {
            for(int j = 1; j < n; j++)
            {
                if(matrix[i][j] == '0')
                {
                    vec[i][j] = 0;
                }
                else
                {
                    vec[i][j] = min(vec[i-1][j-1],min(vec[i-1][j],vec[i][j-1])) + 1;
                }
                maxVal = max(maxVal, vec[i][j]);
            }
        }
        
        return maxVal * maxVal;
    }
};
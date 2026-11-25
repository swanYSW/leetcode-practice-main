class Solution {
public:
    vector<vector<int>> flipAndInvertImage(vector<vector<int>>& A) {
        if(A.empty())
        {
            return vector<vector<int>>();
        }
        
        int m = A.size();
        int n = A[0].size();
        vector<vector<int>> ret(m, vector<int>(n));
        for(int i = 0; i < m; i++)
        {
            for(int j = n-1; j >= 0; j--)
            {
                ret[i][n-1-j] = A[i][j] == 0 ? 1 : 0;
            }
        }
        
        return ret;
    }
};
class Solution {
public:
    // initialize when k = 0, matrix is all zero
    // when out of bound, return 1
    int findPaths(int m, int n, int N, int row, int col) {
        vector<vector<long>> vec(m,vector<long>(n,0));
        for(int k = 1; k <= N; k++)
        {
            vector<vector<long>> newVec(m,vector<long>(n,0));
            for(int i = 0; i < m; i++)
            {
                for(int j = 0; j < n; j++)
                {
                    newVec[i][j] += (i == 0 ? 1 : vec[i-1][j]);
                    newVec[i][j] += (j == 0 ? 1 : vec[i][j-1]);
                    newVec[i][j] += (i == m-1 ? 1 : vec[i+1][j]);
                    newVec[i][j] += (j == n-1 ? 1 : vec[i][j+1]);
                    newVec[i][j] %= 1000000007;
                }
            }
            vec = newVec;
        }
        
        return (int)vec[row][col];
    }
};
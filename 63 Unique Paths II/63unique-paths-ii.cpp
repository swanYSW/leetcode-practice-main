class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        if(obstacleGrid.empty())
        {
            return 0;
        }
        
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<long>> ret(m, vector<long>(n,0));
        for(int i = m-1; i >= 0; i--)
        {
            if(obstacleGrid[i][n-1] != 1)
            {
                ret[i][n-1] = 1;
            }
            else
            {
                break;
            }
        }
        for(int i = n-1; i >= 0; i--)
        {
            if(obstacleGrid[m-1][i] != 1)
            {
                ret[m-1][i] = 1;
            }
            else
            {
                break;
            }
        }
        for(int i = m-2; i >= 0; i--)
        {
            for(int j = n-2; j >= 0; j--)
            {
                if(obstacleGrid[i][j] == 1)
                {
                    ret[i][j] = 0;
                }
                else
                {
                    ret[i][j] = ret[i][j+1] + ret[i+1][j];
                }
            }
        }
        
        return ret[0][0];
    }
};
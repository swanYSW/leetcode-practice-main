class Solution {
public:
    int traverse(vector<vector<int>>& grid, int row, int col)
    {
        int m = grid.size();
        int n = grid[0].size();
        int ret = 0;
        if(row >= 0 && row < m && col >= 0 && col < n)
        {
            if(grid[row][col] == 1)
            {
                grid[row][col] = -1;
                ret++;
                ret += traverse(grid,row,col+1);
                ret += traverse(grid,row+1,col);
                ret += traverse(grid,row-1,col);
                ret += traverse(grid,row,col-1);
            }
        }
        return ret;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        if(grid.empty())
        {
            return 0;
        }
        
        int m = grid.size();
        int n = grid[0].size();
        int maxArea = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == 1)
                {
                    int candidate = traverse(grid, i, j);
                    maxArea = max(maxArea, candidate);
                }
            }
        }
        
        return maxArea;
    }
};
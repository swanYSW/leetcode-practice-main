class Solution {
public:
    // FOLLOW UP: BFS DFS Number of distinct islands
    void traverse(vector<vector<char>>& grid, int row, int col)
    {
        int m = grid.size();
        int n = grid[0].size();
        if(row >= 0 && row < m && col >= 0 && col < n)
        {
            if(grid[row][col] == '1')
            {
                grid[row][col] = '2';
                traverse(grid,row+1,col);
                traverse(grid,row-1,col);
                traverse(grid,row,col-1);
                traverse(grid,row,col+1);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        if(grid.empty())
        {
            return 0;
        }
        
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == '1')
                {
                    count++;
                    traverse(grid, i, j);
                }
            }
        }
        
        return count;
    }
};
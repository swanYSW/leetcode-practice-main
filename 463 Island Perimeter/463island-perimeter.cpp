class Solution {
public:
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    int getNeighbor(vector<vector<int>>& grid, int row, int col, int m, int n)
    {
        int tem = 0;
        if(isValid(row+1,col,m,n) && grid[row+1][col] == 1)
        {
            tem++;
        }
        if(isValid(row-1,col,m,n) && grid[row-1][col] == 1)
        {
            tem++;
        }
        if(isValid(row,col+1,m,n) && grid[row][col+1] == 1)
        {
            tem++;
        }
        if(isValid(row,col-1,m,n) && grid[row][col-1] == 1)
        {
            tem++;
        }
        
        return tem;
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int total = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == 1)
                {
                    int tem = getNeighbor(grid,i,j,m,n);
                    total += (4 - tem);    
                }
            }
        }
        
        return total;
    }
};
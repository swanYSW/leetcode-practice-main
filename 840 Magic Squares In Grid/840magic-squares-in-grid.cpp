class Solution {
public:
    bool isValid(int num)
    {
        return 1 <= num && num <= 9;
    }
    bool isMagic(vector<vector<int>>& grid, int row, int col)
    {
        for(int i = row; i < row+3; i++)
        {
            if(!isValid(grid[i][col]) || !isValid(grid[i][col+1]) || !isValid(grid[i][col+2]))
            {
                return false;
            }
            if(grid[i][col] + grid[i][col+1] + grid[i][col+2] != 15)
            {
                return false;
            }
        }
        
        for(int i = col; i < col+3; i++)
        {
            if(grid[row][i] + grid[row+1][i] + grid[row+2][i] != 15)
            {
                return false;
            }
        }
        
        if(grid[row][col] + grid[row+1][col+1] + grid[row+2][col+2] != 15)
        {
            return false;
        }
        
        if(grid[row][col+2] + grid[row+1][col+1] + grid[row+2][col] != 15)
        {
            return false;
        }
        
        return true;
    }
    int numMagicSquaresInside(vector<vector<int>>& grid) {
        if(grid.empty())
        {
            return false;
        }
        
        int m = grid.size();
        int n = grid[0].size();
        int total = 0;
        
        for(int i = 0; i <= m-3; i++)
        {
            for(int j = 0; j <= n-3; j++)
            {
                if(isMagic(grid, i, j))
                {
                    total++;
                }
            }
        }
        
        return total;
    }
};
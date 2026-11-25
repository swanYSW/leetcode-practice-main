// Different from Projection Area of 3D Shapes    
class Solution {
public:
    bool isValid(vector<vector<int>>& grid, int i, int j)
    {
        int m = grid.size();
        int n = grid[0].size();
        return i >= 0 && i < m && j >= 0 && j < n;
    }
    int surfaceArea(vector<vector<int>>& grid) {
        if(grid.empty())
        {
            return 0;
        }
        
        int m = grid.size();
        int n = grid[0].size();
        int cnt = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] > 0)
                {
                    cnt += 2;
                    int down = isValid(grid,i+1,j) ? grid[i+1][j] : 0;
                    cnt += max(0, grid[i][j] - down);
                    int up = isValid(grid,i-1,j) ? grid[i-1][j] : 0;
                    cnt += max(0, grid[i][j] - up);
                    int right = isValid(grid,i,j+1) ? grid[i][j+1] : 0;
                    cnt += max(0, grid[i][j] - right);
                    int left = isValid(grid,i,j-1) ? grid[i][j-1] : 0;
                    cnt += max(0, grid[i][j] - left);
                }
            }
        }
        
        return cnt;
    }
};
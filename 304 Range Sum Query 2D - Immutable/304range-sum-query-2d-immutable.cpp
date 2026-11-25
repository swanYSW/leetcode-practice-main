// FOLLOW UP: 要求是组数很大不能放入内存   然后给的函数输入很奇怪 是以矩形最左下角元素作为坐标原点设定一个坐标轴，矩形位于第二象限，
// 然后给的是两个点坐标，分别代表矩形左下角那个点和右上角那个点。
// Naive way takes less space
class NumMatrix {
private:
    vector<vector<int>> grid;
public:
    NumMatrix(vector<vector<int>> matrix) {
        if(matrix.empty())
        {
            return ;
        }
        int m = matrix.size();
        int n = matrix[0].size();
        grid = vector<vector<int>>(m,vector<int>(n));
        grid[0][0] = matrix[0][0];
        for(int i = 1; i < n; i++)
        {
            grid[0][i] = matrix[0][i] + grid[0][i-1];
        }
        for(int i = 1; i < m; i++)
        {
            grid[i][0] = matrix[i][0] + grid[i-1][0];
        }
        for(int i = 1; i < m; i++)
        {
            for(int j = 1; j < n; j++)
            {
                grid[i][j] = grid[i-1][j] + grid[i][j-1] - grid[i-1][j-1] + matrix[i][j];
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int base1 = row1-1 >= 0 && col1-1 >= 0 ? grid[row1-1][col1-1] : 0;
        int base2 = row1-1 >= 0 ? grid[row1-1][col2] : 0;
        int base3 = col1-1 >= 0 ? grid[row2][col1-1] : 0;
        return grid[row2][col2] + base1 - base2 - base3;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix obj = new NumMatrix(matrix);
 * int param_1 = obj.sumRegion(row1,col1,row2,col2);
 */
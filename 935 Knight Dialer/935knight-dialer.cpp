class Solution {
public:
    bool isDeadZone(int row, int col)
    {
        return (row == 3 && col == 0) || (row == 3 && col == 2);
    }
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n && !isDeadZone(row, col);
    }
    int knightDialer(int N) {
        int m = 4;
        int n = 3;
        vector<int> rowDiff = {-1, -2, -2, -1, 1, 2, 2, 1};
        vector<int> colDiff = {-2, -1, 1, 2, -2, -1, 1, 2};
        vector<vector<long>> prev(m, vector<long>(n,1));
        for(int k = 1; k < N; k++)
        {
            vector<vector<long>> current(m, vector<long>(n,0));
            for(int i = 0; i < m; i++)
            {
                for(int j = 0; j < n; j++)
                {
                    if(isDeadZone(i,j))
                    {
                        continue;
                    }
                    
                    long count = 0;
                    for(int dir = 0; dir < 8; dir++)
                    {
                        int row = rowDiff[dir] + i;
                        int col = colDiff[dir] + j;
                        if(isValid(row, col, m, n))
                        {
                            count += prev[row][col];
                        }
                    }
                    current[i][j] = count % 1000000007;
                }
            }
            
            prev = current;
        }
        
        long ret = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(isDeadZone(i,j))
                {
                    continue;
                }
                
                ret += prev[i][j];
            }
        }
        
        return ret % 1000000007;
    }
};
class Solution {
public:
    // TWO way: bit operation
    bool isValid(int i, int j, int m, int n)
    {
        return i >= 0 && i < m && j >= 0 && j < n;
    }

    void processNeighbor(vector<vector<int>>& M, int row, int col)
    {
        int total = 0;
        int count = 0;
        int m = M.size();
        int n = M[0].size();
        for(int i = row-1; i <= row+1; i++)
        {
            for(int j = col-1; j <= col+1; j++)
            {
                if(isValid(i, j, m, n))
                {
                    int val = M[i][j] & 0x000000ff;
                    total += val;
                    count++;
                }
            }
        }

        int newVal = total / count;
        M[row][col] |= newVal << 8;
    }

    vector<vector<int>> imageSmoother(vector<vector<int>>& M) {
        vector<vector<int>> ret;
        if(M.empty())
        {
            return ret;
        }

        int m = M.size();
        int n = M[0].size();

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                processNeighbor(M, i, j);
            }
        }

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                M[i][j] >>= 8;
            }
        }

        return M;
    }
};

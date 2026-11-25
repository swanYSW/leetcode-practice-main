class Solution {
public:
    // 简化:Maximum consucutive path in a matrix
    //1,2,3
    //5,8,9
    //4,7,6
    //Maximum: 6-7-8-9 return 4
    // time complexity O(mn) with cache
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    int traverse(vector<vector<int>>& matrix, int row, int col, int m, int n, vector<int>& cache)
    {
        if(!isValid(row, col, m, n))
        {
            return 0;
        }

        int idx = row * n + col;
        if(cache[idx] != -1)
        {
            return cache[idx];
        }

        vector<vector<int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int maxVal = 0;
        for(vector<int>& dir : dirs)
        {
            int newRow = row + dir[0];
            int newCol = col + dir[1];
            if(isValid(newRow, newCol, m, n) && matrix[newRow][newCol] > matrix[row][col])
            {
                int candidate = traverse(matrix, newRow, newCol, m, n, cache);
                maxVal = max(candidate, maxVal);
            }
        }
        cache[idx] = maxVal + 1;
        return cache[idx];
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        vector<int> cache(m*n, -1);
        int maxVal = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                int candidate = traverse(matrix, i, j, m, n, cache);
                maxVal = max(maxVal, candidate);
            }
        }

        return maxVal;
    }
};
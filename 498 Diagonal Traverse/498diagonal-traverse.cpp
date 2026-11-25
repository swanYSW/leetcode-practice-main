class Solution {
public:
    vector<int> getVec(vector<vector<int>>& matrix, int row, int col, bool isReverse)
    {
        vector<int> ret;
        int m = matrix.size();
        int n = matrix[0].size();
        while(row < m && col >= 0)
        {
            ret.push_back(matrix[row][col]);
            row++;
            col--;
        }
        
        if(isReverse)
        {
            reverse(ret.begin(), ret.end());
        }
        
        return ret;
    }
    vector<int> findDiagonalOrder(vector<vector<int>>& matrix) {
        vector<int> ret;
        if(matrix.empty())
        {
            return ret;
        }
        
        int m = matrix.size();
        int n = matrix[0].size();
        bool isReverse = true;
        for(int i = 0; i < n-1; i++)
        {
            vector<int> vec = getVec(matrix, 0, i, isReverse);
            ret.insert(ret.end(), vec.begin(), vec.end());
            isReverse = !isReverse;
        }
        for(int i = 0; i < m; i++)
        {
            vector<int> vec = getVec(matrix, i, n-1, isReverse);
            ret.insert(ret.end(), vec.begin(), vec.end());
            isReverse = !isReverse;
        }
        
        return ret;
    }
};
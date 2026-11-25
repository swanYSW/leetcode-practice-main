class Solution {
public:
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    void traverse(vector<vector<int>>& matrix, int row, int col, vector<vector<int>>& pacific)
    {
        int m = matrix.size();
        int n = matrix[0].size();

        if(pacific[row][col] == 1)
        {
            return ;
        }
        else
        {
            pacific[row][col] = 1;
            if(isValid(row+1,col,m,n) && matrix[row+1][col] >= matrix[row][col])
            {
                traverse(matrix,row+1,col,pacific);
            }
            if(isValid(row,col+1,m,n) && matrix[row][col+1] >= matrix[row][col])
            {
                traverse(matrix,row,col+1,pacific);
            }
            if(isValid(row-1,col,m,n) && matrix[row-1][col] >= matrix[row][col])
            {
                traverse(matrix,row-1,col,pacific);
            }
            if(isValid(row,col-1,m,n) && matrix[row][col-1] >= matrix[row][col])
            {
                traverse(matrix,row,col-1,pacific);
            }
        }

    }
    vector<pair<int, int>> pacificAtlantic(vector<vector<int>>& matrix) {
        vector<pair<int, int>> ret;
        if(matrix.empty())
        {
            return ret;
        }
        
        int m = matrix.size();
        int n = matrix[0].size();
        vector<vector<int>> pacific(m, vector<int>(n,0));
        vector<vector<int>> atlantic(m, vector<int>(n,0));
        for(int i = 0; i < m; i++)
        {
            traverse(matrix,i,0,pacific);
            traverse(matrix,i,n-1,atlantic);
        }
        for(int i = 0; i < n; i++)
        {
            traverse(matrix,0,i,pacific);
            traverse(matrix,m-1,i,atlantic);
        }
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(atlantic[i][j] == 1 && pacific[i][j] == 1)
                {
                    ret.push_back(make_pair(i,j));
                }
            }
        }
        
        return ret;
    }
};
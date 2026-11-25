class Solution {
public:
    void generate(vector<vector<int>>& matrix, vector<int>& ret, int row, int col, int start)
    {
        if(row <= 0 || col <= 0)
        {
            return ;
        }
        if(row == 1)
        {
            for(int i = start; i < start+col; i++)
            {
                ret.push_back(matrix[start][i]);
            }
            return ;
        }
        if(col == 1)
        {
            for(int i = start; i < start+row; i++)
            {
                ret.push_back(matrix[i][start]);
            }
            return ;
        }
        for(int i = start; i < start+col-1; i++)
        {
            ret.push_back(matrix[start][i]);
        }
        for(int i = start; i < start+row-1; i++)
        {
            ret.push_back(matrix[i][start+col-1]);
        }
        for(int i = start+col-1; i > start; i--)
        {
            ret.push_back(matrix[start+row-1][i]);
        }
        for(int i = start+row-1; i > start; i--)
        {
            ret.push_back(matrix[i][start]);
        }
        generate(matrix,ret,row-2,col-2,start+1);
    }
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> ret;
        if(matrix.empty())
        {
            return ret;
        }
        
        int m = matrix.size();
        int n = matrix[0].size();
        generate(matrix,ret,m,n,0);
        return ret;
    }
};
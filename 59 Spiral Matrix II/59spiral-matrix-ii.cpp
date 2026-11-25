class Solution {
public:
    void generate(vector<vector<int>>& matrix, int start, int len, int val)
    {
        if(len <= 0)
        {
            return ;
        }
        if(len == 1)
        {
            matrix[start][start] = val;
            return ;
        }
        
        for(int i = start; i < start+len-1; i++)
        {
            matrix[start][i] = val++;
        }
        for(int i = start; i < start+len-1; i++)
        {
            matrix[i][start+len-1] = val++;
        }
        for(int i = start+len-1; i > start; i--)
        {
            matrix[start+len-1][i] = val++;
        }
        for(int i = start+len-1; i > start; i--)
        {
            matrix[i][start] = val++;
        }
        generate(matrix, start+1, len-2, val);
    }
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> ret;
        if(n <= 0)
        {
            return ret;
        }
        
        vector<vector<int> > matrix(n, vector<int>(n));
        generate(matrix, 0, n, 1);
        return matrix;
    }
};
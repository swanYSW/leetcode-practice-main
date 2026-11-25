class Solution {
public:
    // Make sure pour less than container will not pour negative to next level
    double champagneTower(int poured, int query_row, int query_glass) {
        vector<vector<double>> vec(query_row+1, vector<double>(query_row+1));
        vec[0][0] = poured;
        for(int i = 1; i <= query_row; i++)
        {
            for(int j = 0; j <= i; j++)
            {
                double left = j-1 >= 0 ? (double)(vec[i-1][j-1] - 1) / 2.0 : 0;
                double right = j <= i-1 ? (double)(vec[i-1][j] - 1) / 2.0 : 0;
                vec[i][j] = max(0.0, left) + max(0.0, right);
            }
        }
        
        return min(1.0, vec[query_row][query_glass]);
    }
};
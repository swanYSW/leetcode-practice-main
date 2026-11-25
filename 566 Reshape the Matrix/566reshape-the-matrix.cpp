class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& nums, int r, int c) {
        if(nums.empty())
        {
            return vector<vector<int>>();
        }
        
        int m = nums.size();
        int n = nums[0].size();
        if (m*n != r*c)
        {
            return nums;
        }
        
        vector<vector<int>> ret(r, vector<int>(c,0));
        
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                int total = i * n + j;
                int row = total / c;
                int col = total % c;
                ret[row][col] = nums[i][j];
            }
        }
        
        return ret;
    }
};
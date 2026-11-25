class Solution {
public:
    int projectionArea(vector<vector<int>>& grid) {
        if(grid.empty())
        {
            return 0;
        }
        
        int colWiseMax = 0;
        int notZeroCnt = 0;
        for(vector<int>& vec : grid)
        {
            int maxVal = 0;
            for(int num : vec)
            {
                maxVal = max(maxVal, num);
                if(num != 0)
                {
                    notZeroCnt++;
                }
            }
            colWiseMax += maxVal;
        }
        
        int rowWiseMax = 0;
        int len = grid[0].size();
        for(int i = 0; i < len; i++)
        {
            int maxVal = 0;
            for(vector<int>& vec : grid)
            {
                maxVal = max(maxVal, vec[i]);
            }
            rowWiseMax += maxVal;
        }
        
        return rowWiseMax + colWiseMax + notZeroCnt;
    }
};
class Solution {
public:
    int maxCount(int m, int n, vector<vector<int>>& ops) {
        if(ops.empty())
        {
            return m*n;
        }
        
        int minRow = m;
        int minCol = n;
        for(int i = 0; i < ops.size(); i++)
        {
            int r = ops[i][0];
            int c = ops[i][1];
            minRow = min(minRow, r);
            minCol = min(minCol, c);
        }
        
        return minRow * minCol;
    }
};
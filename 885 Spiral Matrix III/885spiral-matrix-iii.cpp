class Solution {
public:
    bool isValid(int r, int c, int m, int n)
    {
        return r >= 0 && r < m && c >= 0 && c < n;
    }
    
    vector<vector<int>> spiralMatrixIII(int R, int C, int r0, int c0) {
        vector<vector<int>> ret;
        vector<int> row = {0, 1, 0, -1};
        vector<int> col = {1, 0, -1, 0};
        ret.push_back({r0, c0});
        int step = 1;
        int dir = -1;
        while(ret.size() < R * C)
        {
            dir = (dir + 1) % 4;
            for(int i = 1; i <= step; i++)
            {
                r0 += row[dir];
                c0 += col[dir];
                if(isValid(r0, c0, R, C))
                {
                    ret.push_back({r0, c0});
                    if(ret.size() == R * C)
                    {
                        return ret;
                    }
                } 
            }
            
            dir = (dir + 1) % 4;
            for(int i = 1; i <= step; i++)
            {
                r0 += row[dir];
                c0 += col[dir];
                if(isValid(r0, c0, R, C))
                {
                    ret.push_back({r0, c0});
                    if(ret.size() == R * C)
                    {
                        return ret;
                    }
                } 
            }
            
            step++;
        }
        
        return ret;
    }
};
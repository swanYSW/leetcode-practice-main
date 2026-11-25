class Solution {
public:
    typedef pair<int,int> Pair;
    bool isValid(int row, int col, vector<vector<int>>& grid)
    {
        int m = grid.size();
        int n = grid[0].size();
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    vector<Pair> getNext(vector<vector<int>>& grid, Pair top)
    {
        vector<Pair> ret;
        vector<vector<int>> dirs = {{0,-1}, {0, 1}, {-1, 0}, {1, 0}};
        for(vector<int>& dir : dirs)
        {
            int newRow = top.first + dir[0];
            int newCol = top.second + dir[1];
            if(isValid(newRow, newCol, grid) && grid[newRow][newCol] == 1)
            {
                ret.push_back(Pair(newRow, newCol));
            }
        }
        return ret;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        if(grid.empty())
        {
            return 0;
        }
        int m = grid.size();
        int n = grid[0].size();
        queue<Pair> que;
        int fresh = 0;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == 2)
                {
                    que.push(Pair(i,j));
                }
                else if(grid[i][j] == 1)
                {
                    fresh++;
                }
            }
        }

        if(fresh == 0)
        {
            return 0;
        }
        if(que.empty())
        {
            return -1;
        }

        int level = 0;
        while(!que.empty())
        {
            int n = que.size();
            for(int i = 0; i < n; i++)
            {
                Pair top = que.front();
                que.pop();
                vector<Pair> candidates = getNext(grid, top);
                for(Pair& next : candidates)
                {
                    grid[next.first][next.second] = 2;
                    que.push(next);
                }

            }
            level++;
        }

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == 1)
                {
                    return -1;
                }
            }
        }
        return level - 1;
    }
};
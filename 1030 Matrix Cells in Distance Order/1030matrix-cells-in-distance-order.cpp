class Solution {
public:
    typedef pair<int,int> Pair;
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    
    vector<vector<int>> allCellsDistOrder(int R, int C, int r0, int c0) {
        vector<vector<int>> ret;
        if(!isValid(r0, c0, R, C))
        {
            return ret;
        }
        
        vector<vector<int>> dirs = {{0,1}, {0,-1}, {1,0}, {-1,0}};
        queue<Pair> que;
        set<Pair> hash;
        hash.insert(Pair(r0,c0));
        que.push(Pair(r0, c0));
        while(!que.empty())
        {
            Pair top = que.front();
            que.pop();
            int row = top.first;
            int col = top.second;
            ret.push_back({row, col});
            for(vector<int>& dir : dirs)
            {
                int newRow = row + dir[0];
                int newCol = col + dir[1];
                if(isValid(newRow, newCol, R, C) && !hash.count(Pair(newRow, newCol)))
                {
                    hash.insert(Pair(newRow, newCol));
                    que.push(Pair(newRow, newCol));
                }
            }
        }
        
        return ret;
    }
};
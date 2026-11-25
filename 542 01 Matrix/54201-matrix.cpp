typedef pair<int,int> Pair;
class Solution {
public:
    // BFS also need hash and need to insert hash as soon as insert into queue
    // check row col valid, hash not count, then insert queue, insert hash
    // Three way: DFS for carrying dist from each 0 (set 1 to MAX) or BFS from each 1
    // or BFS insert all zero to queue
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    vector<Pair> getNext(Pair top, int m, int n)
    {
        vector<Pair> ret; 
        vector<vector<int>> dirs = {{0, -1}, {0, 1}, {-1, 0}, {1, 0}};
        for(vector<int>& dir : dirs)
        {
            int newRow = top.first + dir[0];
            int newCol = top.second + dir[1];
            if(isValid(newRow, newCol, m, n))
            {
                ret.push_back(Pair(newRow, newCol));
            }
        }   
        return ret;
    }
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        if(mat.empty())
        {
            return vector<vector<int> >() ;
        }
        int m = mat.size();
        int n = mat[0].size();
        vector<vector<int>> ret(m, vector<int>(n, INT_MAX));
        queue<Pair> que;
        set<Pair> hash;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(mat[i][j] == 0)
                {
                    que.push(Pair(i,j));
                    hash.insert(Pair(i,j));
                }
            }
        }

        int level = 0;
        while(!que.empty())
        {
            int len = que.size();
            for(int i = 0; i < len; i++)
            {
                Pair top = que.front();
                que.pop();
                ret[top.first][top.second] = level;
                // CAUTION: don't need the min, BFS guarantee first time reach cell is minimum 
                // ret[top.first][top.second] = min(ret[top.first][top.second], level);
                vector<Pair> vec = getNext(top, m, n);
                for(Pair next : vec)
                {
                    if(!hash.count(next))
                    {
                        hash.insert(next);
                        que.push(next);
                    }
                }
            }
            level++;
        }

        return ret;
    }
};
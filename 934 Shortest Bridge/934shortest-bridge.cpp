typedef pair<int,int> Pair;
class Solution {
public:
    bool isValid(int i, int j, int m, int n)
    {
        return i >= 0 && i < m && j >= 0 && j < n;
    }
    void traverse(vector<vector<int>>& A, int row, int col, vector<Pair>& vec)
    {
        int m = A.size();
        int n = A[0].size();
        if(!isValid(row, col, m, n))
        {
            return ;
        }
        
        if(A[row][col] != 1)
        {
            return ;
        }
        
        A[row][col] = 2;
        vec.push_back(make_pair(row,col));
        traverse(A, row+1, col, vec);
        traverse(A, row-1, col, vec);
        traverse(A, row, col-1, vec);
        traverse(A, row, col+1, vec);
    }
    vector<Pair> getFirstIsland(vector<vector<int>>& A, int m, int n)
    {
        vector<Pair> vec;
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(A[i][j] == 1)
                {
                    traverse(A, i, j, vec);
                    return vec;
                }
            }
        }
        
        return vec;
    }
    int shortestBridge(vector<vector<int>>& A) {
        if(A.empty())
        {
            return 0;
        }
        
        int m = A.size();
        int n = A[0].size();
        vector<Pair> vec = getFirstIsland(A,m,n);
        queue<Pair> que;
        set<Pair> hash;
        for(Pair item : vec)
        {
            que.push(item);
            hash.insert(item);
        }
        
        int level = 0;
        while(!que.empty())
        {
            int k = que.size();
            for(int i = 0; i < k; i++)
            {
                Pair top = que.front();
                int row = top.first;
                int col = top.second;
                que.pop();
                if(A[row][col] == 1)
                {
                    return level-1;
                }
                
                if(isValid(row+1,col,m,n) && !hash.count(Pair(row+1,col)))
                {
                    que.push(Pair(row+1,col));
                    hash.insert(Pair(row+1, col));
                }
                if(isValid(row-1,col,m,n) && !hash.count(Pair(row-1,col)))
                {
                    que.push(Pair(row-1,col));
                    hash.insert(Pair(row-1, col));
                }
                if(isValid(row,col+1,m,n) && !hash.count(Pair(row,col+1)))
                {
                    que.push(Pair(row,col+1));
                    hash.insert(Pair(row, col+1));
                }
                if(isValid(row,col-1,m,n) && !hash.count(Pair(row,col-1)))
                {
                    que.push(Pair(row,col-1));
                    hash.insert(Pair(row, col-1));
                }
            }
            level++;
        }
        
        return level-1;
    }
};
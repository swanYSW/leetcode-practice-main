class Solution {
public:
    typedef pair<int,int> Pair;
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    void traverse(vector<vector<char>>& board, int row, int col, set<Pair>& hash)
    {
        int m = board.size();
        int n = board[0].size();
        queue<Pair> que;
        if(board[row][col] == 'O')
        {
            que.push(Pair(row,col));
            hash.insert(Pair(row,col));
        }
        while(!que.empty())
        {
            Pair top = que.front();
            que.pop();
            int i = top.first;
            int j = top.second;
            board[i][j] = 'D';
            if(isValid(i+1,j,m,n) && board[i+1][j] == 'O' && !hash.count(Pair(i+1,j)))
            {
                que.push(Pair(i+1,j));
                hash.insert(Pair(i+1,j));
            }
            if(isValid(i-1,j,m,n) && board[i-1][j] == 'O' && !hash.count(Pair(i-1,j)))
            {
                que.push(Pair(i-1,j));
                hash.insert(Pair(i-1,j));
            }
            if(isValid(i,j+1,m,n) && board[i][j+1] == 'O' && !hash.count(Pair(i,j+1)))
            {
                que.push(Pair(i,j+1));
                hash.insert(Pair(i,j+1));
            }
            if(isValid(i,j-1,m,n) && board[i][j-1] == 'O' && !hash.count(Pair(i,j-1)))
            {
                que.push(Pair(i,j-1));
                hash.insert(Pair(i,j-1));
           }
        }
    }
    void solve(vector<vector<char>>& board) {
        if(board.empty())
        {
            return ;
        }
        
        int m = board.size();
        int n = board[0].size();
        set<Pair> hash;
        for(int i = 0; i < m; i++)
        {
            traverse(board,i,0,hash);
            traverse(board,i,n-1,hash);
        }
        for(int i = 0; i < n; i++)
        {
            traverse(board,0,i,hash);
            traverse(board,m-1,i,hash);
        }
        
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(board[i][j] == 'D')
                {
                    board[i][j] = 'O';
                }
                else if(board[i][j] == 'O')
                {
                    board[i][j] = 'X';
                }
            }
        }
    }
};
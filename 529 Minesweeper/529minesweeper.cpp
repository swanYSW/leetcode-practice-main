class Solution {
public:
    
    int process(vector<vector<char>>& board, int row, int col)
    {
        int m = board.size();
        int n = board[0].size();
        if(row >= 0 && row < m && col >= 0 && col < n)
        {
            if(board[row][col] == 'M')
            {
                return 1;
            }
        }
        
        return 0;
    }
    int findNeighborMine(vector<vector<char>>& board, int row, int col, int m, int n)
    {
        int total = 0;
        for(int i = -1; i < 2; i++)
        {
            for(int j = -1; j < 2; j++)
            {
                int p = i + row;
                int q = j + col;
                total += process(board,p,q);
            }
        }
        return total;
    }
    void traverse(vector<vector<char>>& board, int row, int col, int m, int n)
    {
        if(row >= 0 && row < m && col >= 0 && col < n)
        {
            if(board[row][col] == 'M')
            {
                board[row][col] = 'X';
                return ;
            }
            else if(board[row][col] == 'E')
            {
                int num = findNeighborMine(board,row,col,m,n);
                if(num > 0)
                {
                    board[row][col] = (num + '0');
                    return ;
                }
                else if(num == 0)
                {
                    board[row][col] = 'B';
                    for(int i = -1; i < 2; i++)
                    {
                        for(int j = -1; j < 2; j++)
                        {
                            int p = i + row;
                            int q = j + col;
                            if(p >= 0 && p < m && q >= 0 && q < n)
                            {
                                if(board[p][q] == 'E')
                                {
                                    traverse(board,p,q,m,n);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    vector<vector<char>> updateBoard(vector<vector<char>>& board, vector<int>& click) {
        int m = board.size();
        int n = board[0].size();
        int row = click[0];
        int col = click[1];
        traverse(board, row, col, m, n);
        return board;
    }
};
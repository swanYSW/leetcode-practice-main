class Solution {
public:
    bool isRightValid(vector<vector<char>>& board, int i, int j)
    {
        int m = board.size();
        int n = board[0].size();
        return j+1 >= n || board[i][j+1] == '.';
    }
    bool isDownValid(vector<vector<char>>& board, int i, int j)
    {
        int m = board.size();
        int n = board[0].size();
        return i+1 >= m || board[i+1][j] == '.';
    }
    int countBattleships(vector<vector<char>>& board) {
        if(board.empty())
        {
            return 0;
        }
        
        int count = 0;
        int m = board.size();
        int n = board[0].size();
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(board[i][j] == 'X')
                {
                    if(isRightValid(board,i,j) && isDownValid(board,i,j))
                    {
                        count++;
                    }
                }
            }
        }
        return count;
    }
};
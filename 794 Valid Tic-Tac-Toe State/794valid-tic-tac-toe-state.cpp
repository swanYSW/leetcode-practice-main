class Solution {
public:
    bool isWin(vector<string>& board, char ch)
    {
        int n = board.size();
        for(string str : board)
        {
            if(str == string(n,ch))
            {
                return true;
            }
        }
        
        for(int j = 0; j < n; j++)
        {
            int i = 0;
            for(; i < n; i++)
            {
                if(board[i][j] != ch)
                {
                    break;
                }
            }
            if(i == n)
            {
                return true;
            }
        }
        
        int i = 0;
        for(; i < n; i++)
        {
            if(board[i][i] != ch)
            {
                break;
            }
        }
        if(i == n)
        {
            return true;
        }
        
        i = 0;
        for(; i < n; i++)
        {
            if(board[i][n-1-i] != ch)
            {
                break;
            }
        }
        if(i == n)
        {
            return true;
        }
        
        return false;
    }
    int count(vector<string>& board, char ch)
    {
        int cnt = 0;
        for(string str : board)
        {
            for(char tem : str)
            {
                if(ch == tem)
                {
                    cnt++;
                }
            }
        }
        
        return cnt;
    }
    // X cannot be more than one of O
    // only one of both can win
    // if X win, number of X is 1 more than O
    // if O win, number of X equal O
    bool validTicTacToe(vector<string>& board) {
        if(board.empty())
        {
            return false;
        }
        
        int n = board.size();
        int cnt1 = count(board, 'X');
        int cnt2 = count(board, 'O');
        int diff = cnt1 - cnt2;
        if(diff > 1 || diff < 0)
        {
            return false;
        }
        bool isXWin = isWin(board, 'X');
        bool isOWin = isWin(board, 'O');
        if(isXWin && isOWin)
        {
            return false;
        }
        
        if(isXWin && diff != 1)
        {
            return false;
        }
        
        if(isOWin && diff != 0)
        {
            return false;
        }
        
        return true;
    }
};
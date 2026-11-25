class Solution {
public:
    bool isAreaValid(vector<vector<char>>& board, int row, int col)
    {
        set<int> hash;
        for(int i = row; i < row+3; i++)
        {
            for(int j = col; j < col+3; j++)
            {
                if(board[i][j] != '.')
                {
                    if(hash.count(board[i][j]))
                    {
                        return false;
                    }
                    else
                    {
                        hash.insert(board[i][j]);
                    }
                }
            }
        }
        return true;
    }
    bool isRowValid(vector<vector<char>>& board, int row, int n)
    {
        set<int> hash;
        for(int i = 0; i < n; i++)
        {
            if(board[row][i] != '.')
            {
                if(hash.count(board[row][i]))
                {
                    return false;
                }
                else
                {
                    hash.insert(board[row][i]);
                }
            }
        }
        return true;
    }
    bool isColValid(vector<vector<char>>& board, int col, int n)
    {
        set<int> hash;
        for(int i = 0; i < n; i++)
        {
            if(board[i][col] != '.') 
            {
                if(hash.count(board[i][col]))
                {
                    return false;
                }
                else
                {
                    hash.insert(board[i][col]);
                }
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        if(board.empty())
        {
            return true;
        }
        
        int n = board.size();
        if(n != 9)
        {
            return false;
        }
        
        for(int i = 0; i < n; i++)
        {
            if(!isRowValid(board,i,n))
            {
                return false;
            }
            if(!isColValid(board,i,n))
            {
                return false;
            }
        }
        
        for(int i = 0; i < n; i += 3)
        {
            for(int j = 0; j < n; j+= 3)
            {
                if(!isAreaValid(board,i,j))
                {
                    return false;
                }
            }
        }
        
        return true;
    }
};

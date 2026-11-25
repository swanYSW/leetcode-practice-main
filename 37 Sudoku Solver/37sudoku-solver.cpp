class Solution {
public:
    bool isValid(vector<vector<char>>& board, int row, int col, char ch)
    {
        for(int i = 0; i < 9; i++)
        {
            if(board[row][i] == ch)
            {
                return false;
            }
            if(board[i][col] == ch)
            {
                return false;
            }
        }

        int startRow = row / 3 * 3;
        int startCol = col / 3 * 3;
        for(int i = startRow; i < startRow + 3; i++)
        {
            for(int j = startCol; j < startCol + 3; j++)
            {
                if(board[i][j] == ch)
                {
                    return false;
                }
            }
        }
        return true;
    }

    bool traverse(vector<vector<char>>& board, int row, int col)
    {
        if(col == 9)
        {
            col = 0;
            row++;
        }
        if(row == 9)
        {
            return true;
        }

        if(board[row][col] != '.')
        {
            return traverse(board, row, col+1);
        }
        else
        {
            for(int i = '1'; i <= '9'; i++)
            {
                if(isValid(board, row, col, i))
                {
                    board[row][col] = i;
                    if(traverse(board, row, col+1))
                    {
                        return true;
                    }
                    board[row][col] = '.';
                }
            }
        }
        return false;
    }
    void solveSudoku(vector<vector<char>>& board) {
        traverse(board, 0, 0);
    }
};
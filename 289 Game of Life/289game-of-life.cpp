typedef pair<int,int> Pair;
class Solution {
public:
    int isValid(vector<vector<int>>& board, int row, int col)
    {
        int m = board.size();
        int n = board[0].size();
        if(row >= 0 && row < m && col >= 0 && col < n)
        {
            if(board[row][col] & 1 != 0)
            {
                return 1;
            }
        }
        return 0;
    }
    int neighbors(vector<vector<int>>& board, int row, int col)
    {
        int m = board.size();
        int n = board[0].size();
        int total = 0;
        for(int i = row-1; i <= row+1; i++)
        {
            for(int j = col-1; j <= col+1; j++)
            {
                if(i != row || j != col)
                {
                    total += isValid(board,i,j);
                }
            }
        }
        
        return total;
    }
    void gameOfLife(vector<vector<int>>& board) {
        if(board.empty())
        {
            return ;
        }
        
        int m = board.size();
        int n = board[0].size();
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                int neighbor = neighbors(board,i,j);
                if(board[i][j] == 1)
                {
                    if(neighbor == 2 || neighbor == 3)
                    {
                        board[i][j] |= 2;
                    }
                }
                else if(board[i][j] == 0)
                {
                    if(neighbor == 3)
                    {
                        board[i][j] |= 2;
                    }
                }
            }
        }
        
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                board[i][j] = (board[i][j] >> 1);
            }
        }
    }
    
    // followup:
    vector<Pair> getNextLive(set<Pair>& vec)
    {
        vector<Pair> ret;
        map<Pair, int> neighbors; // neighbor cell -> number of live cells around it
        for(Pair item : vec)
        {
            int x = item.first;
            int y = item.second;
            for(int i = -1; i <= 1; i++)
            {
                for(int j = -1; j <= 1; j++)
                {
                    int xNew = x + i;
                    int yNew = y + j;
                    if(xNew == x && yNew == y)
                    {
                        continue;
                    }

                    neighbors[Pair(xNew, yNew)]++;
                }
            }
        }

        for(auto& item : neighbors)
        {
            int count = item.second;
            int x = item.first.first;
            int y = item.first.second;
            if(count == 3 || vec.count(Pair(x,y)) && count == 2)
            {
                ret.push_back(item.first);
            }
        }

        return ret;
    }
};
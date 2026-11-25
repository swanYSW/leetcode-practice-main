class Solution {
public:
    typedef pair<int,int> Pair;
    bool isValid(int row, int col, int m, int n)
    {
        return row >= 0 && row < m && col >= 0 && col < n;
    }
    bool traverse(vector<vector<char>>& board, string word, int row, int col, int pos, set<Pair>& hash)
    {
        if(pos == word.size())
        {
            return true;
        }
        int m = board.size();
        int n = board[0].size();
        if(!isValid(row,col,m,n))
        {
            return false;    
        }
        
        if(hash.count(Pair(row,col)))
        {
            return false;
        }
        
        if(board[row][col] != word[pos])
        {
            return false;
        }
        
        hash.insert(Pair(row,col));
        bool hasSuccess = traverse(board,word,row+1,col,pos+1,hash) 
            || traverse(board,word,row-1,col,pos+1,hash)
            || traverse(board,word,row,col+1,pos+1,hash)
            || traverse(board,word,row,col-1,pos+1,hash);
        hash.erase(Pair(row,col));
        return hasSuccess;
    }
    bool exist(vector<vector<char>>& board, string word) {
        if(board.empty() || word.empty())
        {
            return false;
        }
        
        int m = board.size();
        int n = board[0].size();
        int len = word.size();
        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                set<Pair> hash;
                if(traverse(board,word,i,j,0,hash))
                {
                    return true;
                }
            }
        }
        return false;
    }
};
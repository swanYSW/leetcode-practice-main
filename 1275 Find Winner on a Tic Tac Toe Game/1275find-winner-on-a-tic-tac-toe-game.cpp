class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        if(moves.empty())
        {
            return "Pending";
        }
        
        int n = moves.size();
        // A is positive, B is negative
        int sign = 1;
        vector<int> rowVec = vector<int>(3,0);
        vector<int> colVec = vector<int>(3,0);
        int diagonal = 0;
        int reverseDiagonal = 0;
        for(int i = 0; i < n; i++)
        {
            vector<int> move = moves[i];
            int row = move[0];
            int col = move[1];
            if(i % 2 == 0)
            {
                sign = 1;
            }
            else
            {
                sign = -1;
            }
            
            rowVec[row] += sign;
            colVec[col] += sign;
            if(row == col)
            {
                diagonal += sign;
            }
            
            if(row == 2 - col)
            {
                reverseDiagonal += sign;
            }
        }
        
        for(int num : rowVec)
        {
            if(abs(num) == 3)
            {
                return num < 0 ? "B" : "A";
            }
        }
        
        for(int num : colVec)
        {
            if(abs(num) == 3)
            {
                return num < 0 ? "B" : "A";
            }
        }
        
        if(abs(diagonal) == 3)
        {
            return diagonal < 0 ? "B" : "A";
        }
        
        if(abs(reverseDiagonal) == 3)
        {
            return reverseDiagonal < 0 ? "B" : "A";
        }
        
        if((int)moves.size() != 9)
        {
            return "Pending";
        }
        
        return "Draw";
    }
};
class Solution {
public:
    bool judgeCircle(string moves) {
        if(moves.empty())
        {
            return false;
        }
        
        int n = moves.size();
        int row = 0;
        int col = 0;
        for(int i = 0; i < n; i++)
        {
            switch(moves[i])
            {
                case 'U':
                    row-=1;
                    break;
                case 'D': 
                    row+=1;
                    break;
                case 'L':
                    col-=1;
                    break;
                case 'R':
                    col+=1;
                    break;
            }
        }
        
        return row == 0 && col == 0;
    }
};
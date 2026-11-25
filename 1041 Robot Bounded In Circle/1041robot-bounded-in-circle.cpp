class Solution {
public:
    bool isRobotBounded(string instructions) {
        if(instructions.empty())
        {
            return false;
        }
        
        int n = instructions.size();
        vector<vector<int>> dir = {{0, 1}, {-1, 0}, {0, -1}, {1, 0}};
        int row = 0;
        int col = 0;
        int direction = 0;
        for(char ch : instructions)
        {
            if(ch == 'G')
            {
                row += dir[direction][0];
                col += dir[direction][1];
            }
            else if(ch == 'L')
            {
                direction = (direction + 1) % 4;
            }
            else
            {
                direction = (direction + 3) % 4;
            }
        }
        
        return (row == 0 && col == 0) || direction != 0;
    }
};
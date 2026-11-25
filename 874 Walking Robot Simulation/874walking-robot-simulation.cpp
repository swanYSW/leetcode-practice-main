class Solution {
public:
    int robotSim(vector<int>& commands, vector<vector<int>>& obstacles) {
        set<vector<int>> hash(obstacles.begin(), obstacles.end());
        vector<vector<int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        int idx = 0;
        int x = 0;
        int y = 0;
        int maxVal = 0;
        for(int command : commands)
        {
            if(command == -1)
            {
                idx = (idx + 1) % 4;
            }
            else if(command == -2)
            {
                idx = (idx + 3) % 4;
            }
            else
            {
                for(int i = 1; i <= command; i++)
                {
                    int newX = x + dirs[idx][0];
                    int newY = y + dirs[idx][1];
                    if(hash.count({newX, newY}))
                    {
                        break;
                    }
                    else
                    {
                        x = newX;
                        y = newY;
                        int candidate = pow(x, 2) + pow(y, 2);
                        maxVal = max(maxVal, candidate);
                    }
                }
            }
        }

        return maxVal;
    }
};
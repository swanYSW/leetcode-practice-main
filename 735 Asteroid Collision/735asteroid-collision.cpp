class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ret;
        if(asteroids.empty())
        {
            return ret;
        }
        
        int n = asteroids.size();
        stack<int> sta;
        for(int i = 0; i < n; i++)
        {
            if(asteroids[i] > 0)
            {
                sta.push(asteroids[i]);
            }
            else if(asteroids[i] < 0)
            {
                int absVal = abs(asteroids[i]);
                // There could be negative in stack!! Comparing absolute value
                while(!sta.empty() && sta.top() >= 0 && sta.top() < absVal)
                {
                    sta.pop();
                }
                // If current item win, push
                if(sta.empty() || sta.top() < 0)
                {
                    sta.push(asteroids[i]);
                }
                // else if even and no one win
                else if(sta.top() == absVal)
                {
                    sta.pop();
                }
                // else positive win
                // else if(sta.top() > absVal)
                // {
                //     continue;
                // }
            }
        }
        
        while(!sta.empty())
        {
            ret.insert(ret.begin(), sta.top());
            sta.pop();
        }
        
        return ret;
    }
};
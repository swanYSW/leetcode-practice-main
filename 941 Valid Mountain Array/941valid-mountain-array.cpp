class Solution {
public:
    bool validMountainArray(vector<int>& vec)
    {
        if(vec.empty())
        {
            return false;
        }

        int n = vec.size();
        if(n < 3)
        {
            return false;
        }
        bool up = false;
        bool down = false;

        for(int i = 1; i < n; i++)
        {
            if(vec[i] == vec[i-1] || (vec[i-1] < vec[i] && down))
            {
                return false;
            }
            if(vec[i-1] < vec[i])
            {
                up = true;
            }
            else if(vec[i-1] > vec[i])
            {
                down = true;
            }
        }

        return up && down;
    }
};
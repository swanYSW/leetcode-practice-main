class Solution {
public:
    bool isPerfect(double val)
    {
        return abs(val - (int)(val + 0.1)) < 1e-10;
    }
    bool judgeSquareSum(int c) {
        if(c < 0)
        {
            return false;
        }
        
        for(int i = 0; i <= sqrt(c/2); i++)
        {
            double tem = sqrt((double)c - i * i);
            if(isPerfect(tem))
            {
                return true;
            }
        }
        
        return false;
    }
};
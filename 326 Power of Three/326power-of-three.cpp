class Solution {
public:
    bool isDividable(double num)
    {
        return abs(num - (int)(num+0.1)) < 1e-10;
    }
    bool isPowerOfThree(int n) {
        if (n <= 0)
        {
            return false;
        }
        
        double ret = log(n) / log(3);
        return isDividable(ret);
    }
};

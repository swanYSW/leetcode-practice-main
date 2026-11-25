// TWO WAY
class Solution {
public:
    bool isDivisable(double num)
    {
        return abs(num - (int)(num + 0.2)) < 1e-10;
    }
    bool isPowerOfTwo(int n) {
        if (n <= 0)
        {
            return false;
        }
        
        double ret = log(n) / log(2);
        return isDivisable(ret);
    }
};
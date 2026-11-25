class Solution {
public:
    int reverse(int x) {
        if (x == 0)
        {
            return 0;
        }
        
        bool negative = false;
        long ret = 0;
        if (x < 0)
        {
            negative = true;
        }
        
        long num = abs((long)x);
        while(num)
        {
            int tem = num % 10;
            num /= 10;
            ret = 10 * ret + tem;
        }
        if(!negative)
        {
            return ret > 0x7fffffff ? 0 : (int)ret;
        }
        else
        {
            return ret > 0x80000000 ? 0 : ~ret + 1;
        }
    }
};
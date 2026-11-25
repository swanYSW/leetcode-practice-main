class Solution {
public:
    int divide(int dividend, int divisor) {
        if(divisor == 0)
        {
            return 0;
        }
        bool neg = false;
        if(dividend < 0)
        {
            neg = !neg;
        }
        if(divisor < 0)
        {
            neg = !neg;
        }
        long divd = abs((long)dividend);
        long divs = abs((long)divisor);
        long ret = 0;
        long num = divs;
        long factor = 1;
        while(divd > num)
        {
            num <<= 1;
            factor <<= 1;
        }
        
        while(divd >= divs)
        {
            if(divd >= num)
            {
                divd -= num;
                ret += factor;
            }
            factor >>= 1;
            num >>= 1;
        }
        
        if(!neg)
        {
            return ret > 0x7fffffff ? INT_MAX : ret;
        }
        else
        {
            return ret > 0x80000000 ? INT_MAX : ~ret + 1;
        }
    }
};
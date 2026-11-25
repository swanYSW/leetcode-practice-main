class Solution {
public:
    // FOLLOW UP: recursive way
    double compute(double x, int n)
    {
        if(n == 0)
        {
            return 1;
        }
        else if(n == 1)
        {
            return x;
        }

        if(n % 2 == 0)
        {
            double first = compute(x, n / 2);
            return first * first;
        }
        else
        {
            double first = compute(x, n / 2);
            return first * first * x;
        }
    }

    double myPow(double x, int n)
    {
        if(n == 0)
        {
            return 1;
        }
        bool neg = false;
        if(n < 0)
        {
            neg = true;
            n = ~n;
        }

        double ret = compute(x, n);
        if(!neg)
        {
            return ret;
        }
        else
        {
            return 1 / ret / x;
        }
    }
};
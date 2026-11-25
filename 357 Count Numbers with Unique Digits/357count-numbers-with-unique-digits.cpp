class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n == 0)
        {
            return 1;
        }
        if(n == 1)
        {
            return 10;
        }

        int base = 9;
        int total = 10;
        for(int i = 2; i <= n; i++)
        {
            base *= (11-i);
            total += base;
        }

        return total;
    }
};
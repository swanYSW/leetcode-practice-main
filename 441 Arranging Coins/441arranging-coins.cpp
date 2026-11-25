class Solution {
public:
    // other math solution using summation equation
    int arrangeCoins(int n) {
        if(n <= 0)
        {
            return 0;
        }
        
        int base = 1;
        while(n-base >= 0)
        {
            n -= base;
            base++;
        }
        
        return base - 1;
    }
};
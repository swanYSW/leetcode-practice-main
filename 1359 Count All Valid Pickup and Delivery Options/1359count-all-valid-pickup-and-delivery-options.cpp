class Solution {
public:
    int countOrders(int n) {
        if(n <= 0)
        {
            return 0;
        }
        
        long prev = 1;
        long mod = 1e9 + 7;
        for(int i = 1; i < n; i++)
        {
            long current = (2 * i + 1) * (i + 1) * prev % mod;
            prev = current;            
        }
        
        return prev;
    }
};
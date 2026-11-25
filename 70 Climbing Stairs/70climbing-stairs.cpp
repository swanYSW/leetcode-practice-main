class Solution {
public:
    int climbStairs(int n) {
        if(n < 0)
        {
            return 0;
        }

        int prev = 1;
        int current = prev;
        for(int i = 2; i <= n; i++)
        {
            int newVal = prev + current;
            prev = current;
            current = newVal;
        }
        
        return current;
    }
    
};
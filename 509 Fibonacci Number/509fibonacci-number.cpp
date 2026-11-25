class Solution {
public:
    int fib(int N) {
        if(N == 0)
        {
            return 0;
        }
        if(N == 1)
        {
            return 1;
        }
        int prev = 0;
        int current = 1;
        for(int i = 2; i <= N; i++)
        {
            int newVal = prev + current;
            prev = current;
            current = newVal;
        }
        
        return current;
    }
};
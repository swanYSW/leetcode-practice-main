class Solution {
public:
    int integerReplacement(int n) {
        if(n == 1 || n == 0)
        {
            return 0;
        }
        
        if(n % 2 == 0)
        {
            return integerReplacement(n/2) + 1;
        }
        else
        {
            int tem = integerReplacement(((long)n+1)/2) + 2;
            return min(tem, integerReplacement(n-1) + 1);
        }
    }

};
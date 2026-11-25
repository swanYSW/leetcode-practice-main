class Solution {
public:
    int reachNumber(int target) {
        target = abs(target);
        long n = ceil((sqrt(1 + 8 * (double)target) - 1) / 2);
        long sum = n * (n + 1) / 2;
        if(sum == target)
        {
            return n;
        }
        
        long diff = sum - target;
        if(diff % 2 == 0)
        {
            return n;
        }
        else
        {
            if((n+1) % 2 == 0)
            {
                return n + 2;
            }
            else
            {
                return n + 1;
            }
        }
    }
};
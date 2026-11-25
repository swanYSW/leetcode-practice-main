class Solution {
public:
    bool hasAlternatingBits(int n) {
        int prev = -1;
        while(n)
        {
            int val = 1 & n;
            if (prev != -1 && val == prev)
            {
                return false;
            }
            prev = val;
            n >>= 1;
        }
        
        return true;
    }
};
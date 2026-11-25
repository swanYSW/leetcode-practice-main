class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0)
        {
            return false;
        }
        if(x == 0)
        {
            return true;
        }
        
        int num = x;
        int factor = 1;
        while(num / 10)
        {
            num /= 10;
            factor *= 10;
        }
        
        while(x)
        {
            int right = x % 10;
            int left = x / factor;
            if(left != right)
            {
                return false;
            }
            x %= factor;
            x /= 10;
            factor /= 100;
        }
        
        return true;
    }
};
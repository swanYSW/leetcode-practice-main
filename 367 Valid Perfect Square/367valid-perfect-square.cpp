class Solution {
public:
    // handle case num = 1
    bool getSqrt(int target, int low, int high)
    {
        if (low > high)
        {
            return false;
        }
        
        long mid = low + (high - low) / 2;
        long tem = mid * mid;
        if(tem == target)
        {
            return true;
        }
        else if(tem < target)
        {
            return getSqrt(target, mid+1, high);
        }
        else 
        {
            return getSqrt(target, low, mid-1);
        }
    }
    bool isPerfectSquare(int num) {
        if(num <= 0)
        {
            return false;
        }
        if(num == 1)
        {
            return 1;
        }
        return getSqrt(num,1,num / 2);
    }
};
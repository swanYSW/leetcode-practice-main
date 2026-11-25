class Solution {
public:
    // fast == 1 check must be before slow == fast check and after first pointer run
    int getNext(int num)
    {
        int total = 0;
        while(num)
        {
            int tem = num % 10;
            total += tem * tem;
            num /= 10;
        }
        
        return total;
    }
    bool isHappy(int n) {
        if (n <= 0)
        {
            return false;
        }
        
        int slow = n;
        int fast = n;
        while(1)
        {
            slow = getNext(slow);
            fast = getNext(fast);
            fast = getNext(fast);
            if(fast == 1)
            {
                break;
            }
            if(slow == fast)
            {
                return false;
            }
        }
        return true;
    }
};
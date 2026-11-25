class Solution {
public:
    int lastRemaining(int n) {
        if(n <= 0)
        {
            return -1;
        }
        if(n == 1)
        {
            return 1;
        }
        int remain = n;
        bool leftToRight = true;
        int head = 1;
        int gap = 1;
        while(remain != 1)
        {
            if(leftToRight || remain % 2 == 1)
            {
                head += gap;
            }
            leftToRight = !leftToRight;
            remain /= 2;
            gap *= 2;
        }
        
        return head;
    }
};
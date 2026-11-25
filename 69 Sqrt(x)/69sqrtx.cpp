class Solution {
public:
    int search(int num, int start, int end)
    {
        if(start > end)
        {
            return end;
        }
        
        long mid = start + (end - start) / 2;
        long tem = mid * mid;
        if(tem == num)
        {
            return mid;
        }
        else if(tem > num)
        {
            return search(num, start, mid-1);
        }
        else
        {
            return search(num, mid+1, end);
        }
    }
    int mySqrt(int x) {
        if(x <= 0)
        {
            return 0;
        }
        
        if(x == 1)
        {
            return 1;
        }
        return search(x, 1, x / 2);
    }
};
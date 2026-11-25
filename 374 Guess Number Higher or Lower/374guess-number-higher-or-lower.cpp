// Forward declaration of guess API.
// @param num, your guess
// @return -1 if my number is lower, 1 if my number is higher, otherwise return 0
int guess(int num);

class Solution {
public:
    int search(int start, int end)
    {
        if(start > end)
        {
            return start;
        }
        int mid = start + (end - start) / 2;
        int tem = guess(mid);
        if(tem == 0)
        {
            return mid;
        }
        else if(tem == 1)
        {
            return search(mid+1,end);
        }
        else
        {
            return search(start,mid-1);
        }
    }
    int guessNumber(int n) {
        return search(1,n);
    }
};
class Solution {
public:
    string convert(int num)
    {
        stringstream ss;
        ss << num;
        return ss.str();
    }
    int findNthDigit(int n) {
        if(n <= 0)
        {
            return -1;
        }
        
        long base = 9;
        long len = 1;
        long start = 1;
        while(n - base * len > 0)
        {
            n -= base * len;
            base *= 10;
            len++;
            start *= 10;
        }
        
        int count = (n-1) / len;
        int offset = (n-1) % len;
        int tem = start + count;
        string str = convert(tem);
        return str[offset] - '0';
    }
};
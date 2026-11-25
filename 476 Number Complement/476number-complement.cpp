class Solution {
public:
    int findComplement(int num) {
        if (num < 0)
        {
            return -1;
        }
        
        int tem = ~0;
        int x = num;
        while(x)
        {
            x >>= 1;
            tem <<= 1;
        }
        
        return ~(tem | num);
    }
};
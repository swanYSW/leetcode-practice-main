class Solution {
public:
    int trailingZeroes(int n) {
        int ret = 0;
        if(n <= 0)
        {
            return ret;
        }
        
        while(n)
        {
            int tem = n / 5;
            ret += tem;
            n = tem;
        }
        
        return ret;
    }
};
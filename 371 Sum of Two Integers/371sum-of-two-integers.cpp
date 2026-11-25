class Solution {
public:
    int getSum(int a, int b) {
        if (a == 0)
        {
            return b;
        }
        if(b == 0)
        {
            return a;
        }
        
        int total = a ^ b;
        int carry = a & b;
        carry <<= 1;
        return getSum(total, carry);
    }
};
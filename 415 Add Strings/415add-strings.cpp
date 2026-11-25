class Solution {
public:
    void padZero(string& str, int diff)
    {
        while(diff-- > 0)
        {
            str = '0' + str;
        }
    }
    string addStrings(string num1, string num2) {
        string ret = "";
        int m = num1.size();
        int n = num2.size();
        int diff = abs(m-n);
        if (m > n)
        {
            padZero(num2, diff);
        }
        else
        {
            padZero(num1, diff);
        }
        
        int len = max(m,n);
        int carry = 0;
        for(int i = len-1; i >= 0; i--)
        {
            int digit1 = num1[i] - '0';
            int digit2 = num2[i] - '0';
            int total = digit1 + digit2 + carry;
            char tem = total % 10 + '0';
            ret = tem + ret;
            carry = total / 10;
        }
        if (carry)
        {
            ret = '1' + ret;
        }
        
        return ret;
    }
};
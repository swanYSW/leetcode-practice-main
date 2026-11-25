class Solution {
public:
    // FOLLOW UP: provide a base, Add Strings method work as well in here with base = 2
    void padZero(string& str, int diff)
    {
        while(diff-- > 0)
        {
            str = '0' + str;
        }
    }
    string addStrings(string num1, string num2, int base) {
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
            char tem = total % base + '0';
            ret = tem + ret;
            carry = total / base;
        }
        if (carry)
        {
            char ch = carry + '0';
            ret = ch + ret;
        }
        
        return ret;
    }
    string addBinary(string a, string b) {
        return addStrings(a, b, 2);
    }
};
class Solution {
public:
    bool isValid(const string& str)
    {
        int n = str.size();
        if(n > 1)
        {
            return str[0] != '0';
        }
        else
        {
            return true;
        }
    }
    string addString(const string& str1, const string& str2)
    {
        string ret = "";
        int m = str1.size();
        int n = str2.size();
        int len = max(m,n);
        int carry = 0;
        for(int i = 0; i < len; i++)
        {
            int digit1 = m-1-i >= 0 ? str1[m-1-i] - '0' : 0;
            int digit2 = n-1-i >= 0 ? str2[n-1-i] - '0' : 0;
            int total = digit1 + digit2 + carry;   
            ret = to_string(total % 10) + ret;
            carry = total / 10;
        }
        if(carry)
        {
            ret = to_string(carry) + ret;
        }
        return ret;
    }
    bool isExist(const string& str, int firstLen)
    { 
        int n = str.size();
        string num1 = str.substr(0,firstLen);
        if(!isValid(num1))
        {
            return false;
        }
        for(int secondLen = 1; secondLen <= n - 2 * firstLen; secondLen++)
        {
            string num2 = str.substr(firstLen, secondLen);
            if(!isValid(num2))
            {
                continue;
            }
            string expected = addString(num1,num2);
            int len = expected.size();
            if(firstLen + secondLen + len > n)
            {
                // no need to continue further
                return false;
            }
            
            string str3 = str.substr(firstLen + secondLen, len);
            if(str3 == expected)
            {
                if (firstLen + secondLen + len == n || isExist(str.substr(firstLen),secondLen))
                {
                    return true;
                }  
            }
        }
        return false;
    }
    bool isAdditiveNumber(string num) {
        if(num.empty())
        {
            return false;
        }
        
        int n = num.size();
        for(int i = 1; i <= n / 2; i++)
        {
            if(isExist(num,i))
            {
                return true;
            }
        }
        return false;
    }
};
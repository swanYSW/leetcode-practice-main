class Solution {
public:
    int isSingle(char ch)
    {
        if(ch == '*')
        {
            return 9;
        }
        else if(ch >= '1' && ch <= '9')
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

    int isDouble(char ch1, char ch2)
    {
        if(ch1 == '*' && ch2 == '*')
        {
            return 15;
        }
        else if(ch1 == '*')
        {
            if(ch2 >= '0' && ch2 <= '6')
            {
                return 2;
            }
            else if(ch2 >= '7' && ch2 <= '9')
            {
                return 1;
            }
            else
            {
                return 0;
            }
        }
        else if(ch2 == '*')
        {
            if(ch1 == '1')
            {
                return 9;
            }
            else if(ch1 == '2')
            {
                return 6;
            }
            else
            {
                return 0;
            }
        }
        else
        {
            int digit1 = ch1 - '0';
            int digit2 = ch2 - '0';
            int total = 10 * digit1 + digit2;
            return total >= 10 && total <= 26 ? 1 : 0;
        }
    }

    int numDecodings(string s) {
        if(s.empty())
        {
            return 0;
        }

        int n = s.size();
        long prev = 1;
        long current = isSingle(s[0]);
        for(int i = 2; i <= n; i++)
        {
            long newVal = (isSingle(s[i-1]) * current + isDouble(s[i-2],s[i-1]) * prev) % 1000000007;
            prev = current;
            current = newVal;
        }

        return current;
    }
};
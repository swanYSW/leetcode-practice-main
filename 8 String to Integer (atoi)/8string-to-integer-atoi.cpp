class Solution {
public:
    bool isNum(char ch)
    {
        return ch >= '0' && ch <= '9';
    }
    int myAtoi(string str) {
        if(str.empty())
        {
            return 0;
        }
        
        int n = str.size();
        int current = 0;
        while(current < n && str[current] == ' ')
        {
            current++;
        }
        if(current == n)
        {
            return 0;
        }
        bool neg = false;
        if(str[current] == '+')
        {
            current++;
        }
        else if(str[current] == '-')
        {
            neg = true;
            current++;
        }
        double ret = 0;
        while(current < n && isNum(str[current]))
        {
            ret = 10 * ret + (str[current] - '0');
            current++;
        }
        if(!neg)
        {
            return ret > 0x7fffffff ? INT_MAX : ret;
        }
        else
        {
            return ret > 0x80000000 ? INT_MIN : ~(int)ret + 1;
        }
    }
};
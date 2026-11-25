class Solution {
public:
    bool isDigit(char ch)
    {
        return ch >= '0' && ch <= '9';
    }
    bool isOperator(char ch)
    {
        return ch == '+' || ch == '-' || ch == '*' || ch == '/';
    }
    int calculate(string s) {
        if(s.empty())
        {
            return 0;
        }
        
        s += '+';
        int n = s.size();
        int total = 0;
        // int cache = 0;
        int num = 0;
        char prevSign = '+';
        for(int i = 0; i < n; i++)
        {
            char ch = s[i];
            if(ch == ' ')
            {
                continue;
            }
            else if(isDigit(ch))
            {
                num = 10 * num + ch - '0';
            }
            else if(ch == '(')
            {
                int j = i;
                int cnt = 0;
                for(; j < n; j++)
                {
                    if(s[j] == '(')
                    {
                        cnt++;
                    }
                    else if(s[j] == ')')
                    {
                        cnt--;
                    }
                    if(cnt == 0)
                    {
                        break;
                    }
                }
                num = calculate(s.substr(i+1, j-i-1));
                i = j;
            }
            else if(isOperator(ch))
            {
                switch(prevSign)
                {
                    case '+': total += num; break;
                    case '-': total -= num; break;
                }
                prevSign = ch;
                num = 0;
            }        
        }
        
        return total;
    }
};